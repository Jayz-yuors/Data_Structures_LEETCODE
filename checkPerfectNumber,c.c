int checkPerfectNumber(int num) {
    int i ;
    long long sum = 0;
    int arr[num];
    for ( i = 1 ; i < num ; i ++){
        if (num % i == 0){
            arr[i] = i;
        }
    }
    for ( i = 1 ; i < num ; i ++){
        sum = sum + arr[i];
    }
    if(sum == num){
        return num;
    }else{
        return -1;
    }
}
int main (){
	int a = 7;
	int ans = checkPerfectNumber(a);
	printf("%d",a);
	
}