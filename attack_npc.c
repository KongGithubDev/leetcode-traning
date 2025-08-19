#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    int N;
    scanf("%d", &N);

    int arr[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    int count = 0, inwinstack[N], allround = 0;
    for (int i = 0; i < N; i++) {
        inwinstack[i] = -1;
    }
    for (int i = 0; i < N; i++) {
        if(count == i) continue;

        if(arr[count] >= arr[i]) {
            if(inwinstack[count] == -1) {
                inwinstack[count] = 0;
            }
            inwinstack[count]++;
            allround++;
        } else {
            count = i;
        }
    }

    for (int i = 0; i < N; i++) {
        if(inwinstack[i] == -1) {
            if(inwinstack[i+1] != -1) {
                inwinstack[i] = 0;
            } else {
                if(arr[i] >= arr[i+1]) {
                    inwinstack[i+1] = 0;
                    allround++;
                }
                inwinstack[i] = 0;
            }
        }
    }

    int mostwinstack = 0;
    for (int i = 0; i < N; i++) {
        if(inwinstack[i] > mostwinstack) {
            mostwinstack = inwinstack[i];
        }
    }
    printf("mostwinstack: %d, allround: %d", mostwinstack, allround);
    return 0;
}