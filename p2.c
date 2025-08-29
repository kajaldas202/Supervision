// marks_percentage.c
#include <stdio.h>

#define N 5

typedef struct {
    int  roll_no;
    char name[50];
    int  chem_marks;
    int  maths_marks;
    int  phy_marks;
    float percent;
} Student;

int main(void) {
    Student s[N];

    for (int i = 0; i < N; i++) {
        printf("Enter details of Student %d:\n", i + 1);

        printf("Roll no => ");
        scanf("%d", &s[i].roll_no);

        printf("Name => ");
        // read name with spaces
        scanf(" %49[^\n]", s[i].name);

        printf("Chemistry => ");
        scanf("%d", &s[i].chem_marks);

        printf("Mathematics => ");
        scanf("%d", &s[i].maths_marks);

        printf("Physics => ");
        scanf("%d", &s[i].phy_marks);

        int total = s[i].chem_marks + s[i].maths_marks + s[i].phy_marks;
        s[i].percent = total / 3.0f;
        printf("\n");
    }

    printf("\n%-8s %-20s %8s %8s %8s %12s\n",
           "RollNo", "Name", "Chem", "Maths", "Physics", "Percentage");
    printf("--------------------------------------------------------------------------------\n");

    for (int i = 0; i < N; i++) {
        printf("%-8d %-20s %8d %8d %8d %11.2f%%\n",
               s[i].roll_no, s[i].name,
               s[i].chem_marks, s[i].maths_marks, s[i].phy_marks,
               s[i].percent);
    }

    return 0;
}
