#include <stdio.h>
#include <stdlib.h>
int getMin(int a, int b){
    if(a < b){
        return a;
    }
    return b;
}
int maxArea(int* height, int heightSize) {
    int i = 0;
    int max_area = 0;
    int j = heightSize - 1;
    while(i < j){
        int val = getMin(height[i], height[j]);
        int area = val * (j - i);
        if(area >= max_area){
            max_area = area;
        }
        if(height[i] < height[j]){
            i+=1;
        }
        else{
            j-=1;
        }
    }
    return max_area;
}
int* getHeight(int* height, int heightSize){
    int i = 0;
    for(i = 0; i < heightSize; i++){
        scanf("%d", &height[i]);
    }
    return height;
}
int checkVal(int* height, int heightSize){
    int i = 0;
    for(i = 0; i < heightSize; i+=1){
        if((height[i] < 0) || (height[i] > 10000)){
            return 1;
        }
    }
    return 0;
}
int solution(int argc, char *argv[]){
    int heightSize;
    scanf("%d", &heightSize);
    if((heightSize >= 2) && (heightSize <= 100000)){
        int* height = (int*)malloc(heightSize * sizeof(int));
        height = getHeight(height, heightSize);
        if(checkVal(height, heightSize) == 1){
            return 1;
        }
        int area = maxArea(height, heightSize);
        printf("%d", area);
        free(height);
        height = NULL;
        return 0;
    }
    else{
        return 1;
    }
}
