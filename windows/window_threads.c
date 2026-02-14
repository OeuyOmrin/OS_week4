#include <windows.h>
#include <stdio.h>

DWORD WINAPI Task(LPVOID lpParam) {
    int id = *(int*)lpParam;
    printf("Thread %d running\n", id);
    Sleep(3000);
    return 0;
}

int main() {
    HANDLE threads[5];
    int ids[5];

    for(int i = 0; i < 5; i++) {
        ids[i] = i+1;
        threads[i] = CreateThread(
            NULL,
            0,
            Task,
            &ids[i],
            0,
            NULL
        );
    }

    WaitForMultipleObjects(5, threads, TRUE, INFINITE);
    printf("All threads done\n");
    return 0;
}
