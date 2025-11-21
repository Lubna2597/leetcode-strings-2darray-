#include<stdio.h>
#include<string.h>
int main(){
  char str[30];
  scanf("%s",str );
  int size=strlen(str);
  char vowels[10]={
  'a','e','i','o','u','A','E','I','O','U'
  };
  for(int i=0;i<size;i++){
  	for(int j=0;j<10;j++){
  		if(str[i]==vowels[j]){
  			for(int k=size-1;k>=0;k--){
  				for(int l=0;l<10;l++){
  					if(str[k]==vowels[l]){
  			
  						char temp=str[i];
  						str[i]=str[k];
  						str[k]=temp;
  			
  			
  			
  			
  			
		  }
	  }
  }	
  			
  			
  			
  			
  			
  			
		  }
	  }
  }
  
  
printf("%s",str);
return 0;}
