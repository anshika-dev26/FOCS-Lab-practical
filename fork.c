#include <stdio.h>

#include <stdlib.h>

#include <unistd.h>

#include <sys/wait.h>

int main(void) {
pid_t pid = fork();

if(pid <0) {

perror("fork failed");
return 1;
}

if(pid == 0) {

printf("child process: \n);
printf("PID : %d\n" , getpid());
printf("PPID : %d\n" , getppid());
 execlp("date", "date", (char *)NULL);
perror("execlp failed");
exit(EXIT_FAILURE);
}else {

int status;
printf("Parent process:\n");
printf("PID  : %d\n" , getpid());
printf("Child PPID : %d\n", pid);

waitpid(pid, &status, 0);

printf("\nChild process completed successfully.\n");
}
return 0;
}
