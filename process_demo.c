#include <stdio.h>

#include <stdlib.h>

#include <unistd.h>

#include <sys/wait.h>

int main(void)

{

    pid_t pid = fork();

   
    if (pid<0)
{
  
    perror("fork failed");
    return 1;
}

if (pid==0)
{

   printf("child process:\n");

   printf("PID : %d\n", getpid());

   printf("PPID : %d\n", getppid());

   execlp("date", "date", (char *)NULL);

   perror("execlp failed");
   exit(EXIT_FAILURE);
}
else
{

   int status;

   printf("parent process \n");

   printf("PID: %d\n", getpid());

   printf("child PID: %d\n", pid);
   

   waitpid(pid, &status, 0);

   printf("\nchild process completed successfully.\n");
}


  return 0;
}
