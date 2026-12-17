#include <stdio.h>

int main() {
    int choice;
    int day = 0, subject_code = 0, start_time = 0, end_time = 0;
    int assign_sub = 0, due_day = 0;
    int has_class = 0, has_assign = 0;

    printf("==========================================\n");
    printf("   SMART STUDENT TIMETABLE PLANNER\n");
    printf("==========================================\n");

    while (1) {
        printf("\n--- MAIN MENU ---\n");
        printf("1. Add Class Schedule\n");
        printf("2. View Class Schedule\n");
        printf("3. Add Assignment\n");
        printf("4. View Assignment\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nEnter Day (1=Sun, 2=Mon, 3=Tue, 4=Wed, 5=Thu, 6=Fri): ");
            scanf("%d", &day);
            printf("Enter Subject Code (e.g., 101): ");
            scanf("%d", &subject_code);
            printf("Enter Start Time (24-hr format, e.g., 10): ");
            scanf("%d", &start_time);
            printf("Enter End Time (24-hr format, e.g., 12): ");
            scanf("%d", &end_time);

            // Validate input using && operator
            if (day >= 1 && day <= 6 && start_time >= 0 && end_time > start_time && end_time <= 24) {
                has_class = 1;
                printf("-> Class schedule saved successfully!\n");
            } else {
                printf("-> Error: Invalid day or time entered! Try again.\n");
            }
        } 
        else if (choice == 2) {
            if (has_class == 1) {
                printf("\n--- SAVED CLASS SCHEDULE ---\n");
                printf("Day          : Day %d\n", day);
                printf("Subject Code : %d\n", subject_code);
                printf("Class Time   : %d:00 to %d:00\n", start_time, end_time);
            } else {
                printf("\n-> No class schedule added yet!\n");
            }
        } 
        else if (choice == 3) {
            printf("\nEnter Assignment Subject Code (e.g., 101): ");
            scanf("%d", &assign_sub);
            printf("Enter Due Day (1=Sun to 6=Fri): ");
            scanf("%d", &due_day);

            if (due_day >= 1 && due_day <= 6) {
                has_assign = 1;
                printf("-> Assignment saved successfully!\n");
            } else {
                printf("-> Error: Invalid due day!\n");
            }
        } 
        else if (choice == 4) {
            if (has_assign == 1) {
                printf("\n--- SAVED ASSIGNMENT ---\n");
                printf("Subject Code : %d\n", assign_sub);
                printf("Due Day      : Day %d\n", due_day);
            } else {
                printf("\n-> No assignment added yet!\n");
            }
        } 
        else if (choice == 5) {
            printf("\nExiting Timetable Planner. Goodbye!\n");
            break; // Exits the while loop
        } 
        else {
            printf("\n-> Invalid choice! Please enter a number between 1 and 5.\n");
        }
    }

    return 0;
}
