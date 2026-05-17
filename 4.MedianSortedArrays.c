int compare ( const void *a , const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;
    return x-y;
}
double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int totalsize = nums1Size + nums2Size;
    int *s = (int*)malloc(totalsize*sizeof(int));
    int k = 0;
    for (int i =0 ; i <nums1Size ; i++){
        s[k++] = nums1[i];
    }
    for (int j =0 ; j <nums2Size ; j++){
        s[k++] = nums2[j];
    }
    qsort(s,totalsize,sizeof(int),compare);
    double median ;
    if ( totalsize % 2 != 0){
        median = s[totalsize/2];
    }else{
        int x,y;
        x = totalsize/2;
        y = x-1;
        return (s[x] + s[y])/2.0;
    }
    return median;
}
int main (){
	int nums1[] = {1,2,3,4,6,7,8};
	int nums2[] = {10,20,40,56};
	int a = sizeof(nums1)/sizeof(nums1[0]);
	int b = sizeof(nums2)/sizeof(nums2[0]);
	int ans = findMedianSortedArrays(nums1,a,nums2,b);
	printf("%d",ans);
	
}