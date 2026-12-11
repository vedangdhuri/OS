#include <stdio.h>
#include <unistd.h>

int main()
{
    int pid;
    pid = fork();
    if (pid == 0)
    {
        printf("Child Process\n");
        printf("Child PID = %d\n", getpid());
    }
    else if (pid > 0)
    {
        printf("Parent Process\n");
        printf("Parent PID = %d\n", getpid());
    }
    else
    {
        printf("Process creation failed.\n");
    }
    return 0;
}
