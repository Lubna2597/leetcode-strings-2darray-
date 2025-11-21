#include<stdio.h>
#include<string.h>
int main(){
	int n;
	char words[100][100];
	printf("how many words you will enter: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%s", words[i]);
	} 
	int found=0;
	
	for(int i=0;i<n;i++){
		int len=strlen(words[i]);
		int palin=1;
		for(int j=0;j<len;j++){
			if(words[i][j]!=words[i][len-1-j]){
			
			palin=0;			
				break;
			}
		}
		if(palin){
			printf("%s",words[i]);
			found=1;
			break;
		}
		
	}
	if(!found){
		printf("\"\"\n ");
	}
return 0;}
