#include <stdio.h>
#include <stdlib.h>

int strlen(char*);
char* strcat(char*, char*);

void chswap(char*, char*);
void revstr_impl(char*, int);

int isvowel(char);
void delvow(char*);

int xor_blank(char* str, int ind);
void sortstr(char*);
void upper(char*);

#define revstr(s) revstr_impl(s, sizeof(s))

int main()
{
	char s1[] = "Hello", s2[] = "World\n";
	char str[100];
	//scanf("%[^\n]", str);
	//char* cat = strcat(s1, s2);
	//sortstr(str);
	char* str3 = strcat(s1, s2);
	puts(str3);
	return 0;
}

int strlen(char* str)
{
	int slen = 0;
	while (*str != '\0')
	{
		slen++;
		str++;
	}

	return slen;
}

char* strcat(char* s1, char* s2)
{
	int size1 = strlen(s1), size2 = strlen(s2);
	char* s3 = malloc((size1 + size2 + 1) * sizeof(char));
	int i;
	for (i = 0; i <= size1 + size2; i++)
	{
		while (i <= size1) s3[i] = s1[i];
		s3[i] = s2[i];
	}

	return s3;
}

void chswap(char* a, char* b)
{
	int c = *a;
	*a = *b;
	*b = c;
}

void revstr_impl(char* str, int slen)
{
	// either know string length beforehand and reverse by swapping first and last
	// or is there any other method not using strlen?
	// int slen = strlen(str);  // we could also use sizeof to know the size in constant time or could we? Ans: we can, by betrayal in main()
	slen--;   // also could be done for calculating length: char* end = str; while (*end) end++; end--;
	int i;
	for (i = 0; i <= (slen - 1) / 2; i++) chswap(str + i, str + slen - 1 - i);
	// here we could also use while (str < end) {chswap(); str++; end--;}
}

int isvowel(char c)
{
	if (c >= 'A' &&  c <= 'Z') c += 'a' - 'A';
	if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') return 1;
	else return 0;
}

void delvow(char* str)
{
	// int slen = strlen(str);
	int i = 0, nvows = 0;
	// for (i = 0; i <= slen; i++) {}
	while (str[i] != '\0')
	{
		if (!isvowel(str[i]))
		{
			nvows++;
			str[nvows - 1] = str[i];
		}
		i++;
	}

	str[nvows] = '\0';
}

int xor_blank(char* str, int ind)
{
	return str[ind] == ' ';
}

void sortstr(char* str)
{
	// Using bubble sort
	int slen = strlen(str);
	int i, j, k, l, m = 0, ind = 0, swapped = 1, n = slen;
	int blanks[slen / 2];
	int a;
	for (a = 0; a <= slen / 2 - 1; a++) blanks[a] = 0;

	while (str[m] != '\0')
	{
		if (xor_blank(str, m) ^ xor_blank(str, m + 1))
		{
			if (xor_blank(str, m)) blanks[ind] = m;
			else blanks[ind] = m + 1;
			ind++;
			m += 2;
		}
		else m++;
	}

	int q;
	for (q = 0; q <= slen / 2 - 1; q++) printf("%d ", blanks[q]);
	printf("\n");
/*
	// First we'll need to convert to lowercase and ignore whitespaces
	for (k = 0; k <= slen - 1; k++)
	{
		if (str[k] >= 'A' && str[k] <= 'Z') str[k] += 'a' - 'A';
	}

	for (l = 0; l <= slen - 1; l++)
	{
		{
			for (i = 0; swapped && str[i] != ' '; i++)
			{
				for (j = 0; ; j++)
				{
					swapped = 0;
					if (str[j] > str[j + 1])
					{
						chswap(str + j, str + j + 1);
						swapped = 1;
					}
					j++;
				}
				n--;
			}
		}
	}*/
}

void upper(char* str)
{
	while (*str != '\0')
	{
		if (*str >= 'a' && *str <= 'z') *str += 'A' - 'a';
		str++;
	}
}
