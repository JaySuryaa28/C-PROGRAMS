#include<stdio.h>
#include<ctype.h>
int braket();
int main()
{
	char ar[100];
	char bc[100];
	int i;
	int n;
	scanf("%d",&n);
	for(i=0;i<=n;i++)
	{
		scanf("%c",&ar[i]);
	}
	printf("array is : %s",ar);
	printf("%d",braket(ar,n));
	
}
int braket(char *ar,int n)
{
	int ctr = 0, x = 0, y = 0, z = 0;
    char *string2;
    string2 = (char *)malloc(n); 
    while (*ar != 0) {
        
        if (*ar == '(') {
            x++;
            string2[++ctr] = 1; 
        }

        if (*ar == '[') {
            y++;
            string2[++ctr] = 2; 
        }

        if (*ar == '{') {
            z++;
            string2[++ctr] = 3; 
        }

        
        if (*ar == ')') {
            if (string2[ctr] == 1) {
                x--;
                ctr--;
            } else {
                free(string2); 
                return 0;
            }
        }
        if (*ar == ']') {
            if (string2[ctr] == 2) {
                y--;
                ctr--;
            } else {
                free(string2);
                return 0;
            }
        }
        if (*ar == '}') {
            if (string2[ctr] == 3) {
                z--;
                ctr--;
            } else {
                free(string2);
                return 0;
            }
        }
        *ar++;
    }

    free(string2); 
    if (x > 0 || y > 0 || z > 0)
        return 0;

    return 1;
}
