#include <pthread.h>
#include <stdio.h>

void* printY(void* unused);
void* printY2(void* unused);
int main(){
    pthread_t threadId;
    pthread_create(&threadId,NULL,&printY,NULL);
    pthread_t threadId2;
    pthread_create(&threadId2,NULL,&printY2,NULL);
    while(1){
        printf("%d\n", 2+2);
        sleep(1);
    }
    return 0;
}

void* printY(void* unused){
    while(1){
        if (3%2 != 0) printf("y2\n");
        sleep(1);
    }
    return NULL;
}

void* printY2(void* unused){
    int a = 2;
    int b = 2;
    while(1){
        if (a / b == 1 && b != 0) printf("y\n");
        sleep(1);
    }
    return NULL;
}