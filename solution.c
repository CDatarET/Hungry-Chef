#include <stdio.h>

int main() {
	int cases;
	scanf("%d", &cases);
	for(int c = 0; c < cases; c++){
	    int x, y, n, r;
	    scanf("%d %d %d %d", &x, &y, &n, &r);
	    
	    if(x * n > r){
	        printf("-1\n");
	        continue;
	    }
	    
	    if(y * n <= r){
	        printf("0 %d\n", n);
	        continue;
	    }
	    
	    int premium = (r - (n * x)) / (y - x);
	    int norm = n - premium;
	    
	    printf("%d %d\n", norm, premium);
	    
	}

}
