# 🛰️ Minitalk

Proyecto de 42 que consiste en crear un pequeño programa de intercambio de datos utilizando **señales UNIX**.  
El objetivo es implementar un **cliente** y un **servidor** que se comuniquen únicamente mediante señales (`SIGUSR1` y `SIGUSR2`).

---

## 📌 Descripción

- El **servidor** se ejecuta primero y muestra su **PID**.  
- El **cliente** recibe como parámetros:
  1. El **PID del servidor**.  
  2. La **cadena de texto** que debe enviar.  

El cliente enviará la cadena al servidor bit a bit usando señales UNIX.  
El servidor reconstruirá el mensaje y lo mostrará por pantalla.  

La comunicación debe ser **fiable, rápida y sin pérdidas**.

---

## ⚙️ Funciones permitidas

- `write`  
- `ft_printf` (implementación propia)  
- `signal`, `sigemptyset`, `sigaddset`, `sigaction`  
- `kill`, `getpid`  
- `malloc`, `free`  
- `pause`, `sleep`, `usleep`, `exit`

---

## 📂 Estructura del proyecto

```
.
├── client.c
├── server.c
├── client_bonus.c
├── server_bonus.c
├── includes/
│   └── minitalk.h
├── ft_printf/        # librería propia usada en el proyecto
├── Makefile
```

---

## 🚀 Compilación

Compilar versión obligatoria:

```bash
make
```

Esto genera los ejecutables:
- `server`
- `client`

Compilar versión **bonus**:

```bash
make bonus
```

Esto genera los ejecutables:
- `server` (implementación bonus)
- `client` (implementación bonus)

Limpieza:

```bash
make clean     # elimina objetos
make fclean    # elimina objetos y binarios
make re        # recompila todo
```

---

## ▶️ Uso

1. Ejecutar el servidor:
   ```bash
   ./server
   ```
   Esto muestra el **PID del servidor**.

2. En otra terminal, ejecutar el cliente:
   ```bash
   ./client <PID_SERVER> "mensaje a enviar"
   ```

Ejemplo:
```bash
./server
# PID: 4242

./client 4242 "Hola 42!"
# El servidor mostrará: Hola 42!
```

---

## ⭐ Bonus implementados

- ✅ ACK: el servidor confirma cada señal recibida devolviendo una señal al cliente.  
- ⏳ En preparación: soporte de caracteres **Unicode**.  

---

## 📖 Norminette & Evaluación

- Cumple con la **Norma de 42**.  
- Sin fugas de memoria.  
- Resistente a errores (segfault, bus error, etc).  

---

✍️ Desarrollado por [**mdiestre**](https://github.com/mdiestre) para el cursus de **42 Urduliz**.
