#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main()
{
int pid=fork();
if((pid==0))
{
    for(int i=0;i<10;i++)
    {
    printf("Child process\n");
    }

}
else
{
    for(int i=0;i<10;i++)
    {
    printf("Parent process\n");
}
}
return 0;
}