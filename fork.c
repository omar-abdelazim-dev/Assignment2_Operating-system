//l program da byewarry ezay fork() bte3mel process gdeeda (child)
#include <stdio.h>  // 3ashan printf
#include <unistd.h> // 3ashan fork() w getpid()

int main() {
pid_t pid = fork(); // hna l process btet2esem l 7gteen parent w child
if (pid == 0) {
// lw l pid b 0 yeb2a e7na gowa l child process
printf("This is the child process. PID: %d\n", getpid());
} else if (pid > 0) {
// lw l pid akbar men 0 yeb2a e7na fel parent w l rakam da howa pid l child
printf("This is the parent process. PID: %d\n", getpid());
} else {
// lw l pid sale (-1) yeb2a el fork feshel w mafeesh child et3amal
printf("Fork failed!\n");
}
return 0; //parent w child haywaslo hena w ye5lasso
}
