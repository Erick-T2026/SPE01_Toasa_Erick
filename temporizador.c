#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

// Variable para llevar la cuenta regresiva
volatile sig_atomic_t tiempo = 0;

// Manejador 
void manejar_alarma(int sig) {
(void)sig;
if (tiempo > 0){
printf("Faltan %d segundos: \n", (int)tiempo);
tiempo--;
alarm(1);
}else {
printf("BOOM\n");
exit(0);
}
}

int main(int argc, char *argv[]) {

// Revisamos que se pase un argumento por la linea de comandos
if (argc < 2){
return 1;
}

// Convertimos el argumento a entero y lo guardamos en la variable tiempo
tiempo = atoi(argv[1]);

// Se conecta la señal SIGALRM con el manejador
signal(SIGALRM, manejar_alarma);

// Se envia la primera alarma para 1 segundo
alarm(1);

// Mantienemos vivo el main para que no termine antes de tiempo
while (1){
pause();
}
return 0;
}
