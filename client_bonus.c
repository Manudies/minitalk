/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdiestre <mdiestre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 12:39:21 by mdiestre          #+#    #+#             */
/*   Updated: 2025/07/18 13:39:27 by mdiestre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

volatile sig_atomic_t	g_ack_received = 0;

void	ack_handler(int sig)
{
	(void)sig;
	g_ack_received = 1;
}

void	send_byte(pid_t server_pid, unsigned char byte)
{
	int	bit;

	bit = 8;
	while (bit--)
	{
		g_ack_received = 0;
		if ((byte >> bit) & 1)
			kill(server_pid, SIG_BIT_1);
		else
			kill(server_pid, SIG_BIT_0);
		while (!g_ack_received)
			pause();
	}
}

void	send_string(pid_t server_pid, char *str)
{
	int				i;
	unsigned char	*ustr;

	ustr = (unsigned char *)str;
	i = 0;
	while (ustr[i])
	{
		send_byte(server_pid, ustr[i]);
		i++;
	}
	send_byte(server_pid, '\0');
}

int	main(int argc, char **argv)
{
	pid_t				server_pid;
	struct sigaction	sa;

	if (argc != 3)
	{
		ft_printf("Usage: ./client <server_pid> <message>\n");
		return (1);
	}
	sa.sa_handler = ack_handler;
	sa.sa_flags = 0;
	sigemptyset(&sa.sa_mask);
	sigaction(SIGUSR1, &sa, NULL);
	server_pid = (pid_t)ft_atoi(argv[1]);
	if (server_pid <= 0 || kill(server_pid, 0) == -1)
	{
		ft_printf("Invalid PID\n");
		return (1);
	}
	send_string(server_pid, argv[2]);
	return (0);
}
