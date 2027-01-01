int maxArea(int* height, int heightSize) {
    int l=0;
    int r=heightSize-1;
    int max=0;

    while (l<r){   //so the entire thing comes till width is zero

        int width = r-l;
        int h=height[l]<height[r]?height[l]:height[r];
        int area= width*h;

        if (area>max) max=area;

        if (height[l]<height[r]){
            l++;
        }
        else{
            r--;
        }
    }
    return max;
}