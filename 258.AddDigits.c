int addDigits(int num) {
    if (num == 0){
        return 0;
    }
    return 1 + (num-1)%9;
}
int main (){
	int a = 38;
	int ans = addDigits(a);
	printf("%d",ans);
}