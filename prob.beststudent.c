#include <stdio.h>

struct student
{
    int id;
    char name[20];
    double score[3];
    double aver;
};

void input(struct student s[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        scanf("%d %s %lf %lf %lf",
              &s[i].id, s[i].name,
              &s[i].score[0], &s[i].score[1], &s[i].score[2]);
    }
}

void calculate(struct student s[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        s[i].aver = (s[i].score[0] + s[i].score[1] + s[i].score[2]) / 3.0;
    }
}

int findMax(struct student s[], int n)
{
    int i, maxIndex = 0;
    for (i = 1; i < n; i++)
    {
        if (s[i].aver > s[maxIndex].aver)
        {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int main()
{
    int n, i, maxIndex;
    struct student s[100];

    scanf("%d", &n);

    input(s, n);
    calculate(s, n);

    for (i = 0; i < n; i++)
    {
        if (i > 0)
            printf(" ");
        printf("%.2f", s[i].aver);
    }
    printf("\n");

    maxIndex = findMax(s, n);
    printf("%d %s %.1f %.1f %.1f %.2f\n",
           s[maxIndex].id,
           s[maxIndex].name,
           s[maxIndex].score[0],
           s[maxIndex].score[1],
           s[maxIndex].score[2],
           s[maxIndex].aver);

    return 0;
}