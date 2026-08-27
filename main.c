#include <stdio.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_TASK_LENGTH 100

int main(void)
{
    char tasks[MAX_TASKS][MAX_TASK_LENGTH];
    int taskCount = 0;
    int menuChoice;

    while (1) {
        printf("1. Add task\n");
        printf("2. Show tasks\n");
        printf("3. Delete task\n");
        printf("4. Exit\n");
        printf("Choose a menu: ");

        if (scanf("%d", &menuChoice) != 1) {
            printf("Please enter a number.\n");

            while (getchar() != '\n') {
                /* Remove invalid input. */
            }
            continue;
        }

        while (getchar() != '\n') {
            /* Remove the newline left by scanf. */
        }

        if (menuChoice == 1) {
            if (taskCount >= MAX_TASKS) {
                printf("You can store up to %d tasks.\n\n", MAX_TASKS);
                continue;
            }

            printf("Enter a task: ");
            fgets(tasks[taskCount], MAX_TASK_LENGTH, stdin);
            tasks[taskCount][strcspn(tasks[taskCount], "\n")] = '\0';

            taskCount++;
            printf("Task added.\n\n");
        } else if (menuChoice == 2) {
            if (taskCount == 0) {
                printf("No tasks.\n\n");
            } else {
                int i;

                for (i = 0; i < taskCount; i++) {
                    printf("%d. %s\n", i + 1, tasks[i]);
                }
                printf("\n");
            }
        } else if (menuChoice == 3) {
            int taskNumber;
            int i;

            printf("Enter the task number to delete: ");

            if (scanf("%d", &taskNumber) != 1) {
                printf("Invalid task number.\n\n");

                while (getchar() != '\n') {
                    /* Remove invalid input. */
                }
                continue;
            }

            while (getchar() != '\n') {
                /* Remove the newline left by scanf. */
            }

            if (taskNumber < 1 || taskNumber > taskCount) {
                printf("Invalid task number.\n\n");
                continue;
            }

            for (i = taskNumber - 1; i < taskCount - 1; i++) {
                strcpy(tasks[i], tasks[i + 1]);
            }

            taskCount--;
            printf("Task deleted.\n\n");
        } else if (menuChoice == 4) {
            break;
        } else {
            printf("Please choose 1, 2, 3, or 4.\n\n");
        }
    }

    return 0;
}
