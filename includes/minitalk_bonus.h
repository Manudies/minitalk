/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdiestre <mdiestre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 12:40:08 by mdiestre          #+#    #+#             */
/*   Updated: 2025/07/18 11:52:26 by mdiestre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_BONUS_H
# define MINITALK_BONUS_H

# include <signal.h>
# include <unistd.h>
# include <stdlib.h>
# include "ft_printf.h"

# define SIG_BIT_0 SIGUSR1
# define SIG_BIT_1 SIGUSR2

/* Server */
void	handle_signal(int sig, siginfo_t *info, void *context);

/* Client */
void	send_char(pid_t server_pid, char c);
void	send_string(pid_t server_pid, char *str);

#endif
