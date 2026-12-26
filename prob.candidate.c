#include <stdio.h>
#include <string.h>

struct candidate {
    char name[21];
    int poll;
};

int main(void)
{
    int n, m;
    struct candidate c[100];
    char vote[21];

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        scanf("%20s", c[i].name);
        c[i].poll = 0;
    }

    for (int i = 0; i < m; i++) {
        scanf("%20s", vote);
        for (int j = 0; j < n; j++) {
            if (strcmp(c[j].name, vote) == 0) {
                c[j].poll++;
                break;
            }
        }
    }

    int maxpoll = c[0].poll;
    for (int i = 1; i < n; i++) {
        if (c[i].poll > maxpoll) {
            maxpoll = c[i].poll;
        }
    }

    for (int i = 0; i < n; i++) {
        if (c[i].poll == maxpoll) {
            printf("%s\n", c[i].name);
        }
    }

    return 0;
}