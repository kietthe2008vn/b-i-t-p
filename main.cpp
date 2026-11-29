#include <iostream>
#include <string.h>
using namespace std;
#define MAX 300

int myStrcmp(char s1[], char s2[]);
int myStrlen(char s[], int k);
void myStrcpy(char s[], int vt, char s1[], int k);
void mySubstr(char s[], int b, int count, char ss[]);
bool myStrcat(char s1[], char s2[]);
void StringReverse(char st[]);

int main()
{
	char s[MAX];
	fgets(s, MAX, stdin);
	if (myStrcmp(s, "") == 0)
		cout << "Chuoi rong." << endl;
	else
	{
		StringReverse(s);
		cout << s << endl;
	}
	return 0;
}

int myStrcmp(char s1[], char s2[]) { 
	int l1 = myStrlen(s1, 0);
	int l2 = myStrlen(s2, 0);
	if ( l2 == 0) { 
		if( l1 == 0 ) return 0;
		return -1;
	}
	int i = 0;
	while ( s1[i] != '\0' && s2[i] != '\0' ) { 
		if ( s1[i] == s2[i] ) { 
			i++ ;
		}
		else{ 
			return s1[i] - s2[i];
		}
	}
	return s1[i] - s2[i];
}

int myStrlen(char s[], int k) { 
	int i = 0;
	while ( s[i] != '\0' && s[i] != '\r' && s[i] != '\n' ) { 
		i++ ;
	}
	return i;
}

void myStrcpy(char s[], int vt, char s1[], int k) { 
	int i = 0;
	while ( s[vt] != '\0' && s[vt] != '\r' && s[vt] != '\n' && i < k ) { 
		s1[i] = s[vt];
		vt++;
		i++;
	}
	s1[i] = '\0';
}

bool myStrcat(char s1[], char s2[]) { 
	int l1 = myStrlen( s1, 0);
	int l2 = myStrlen( s2, 0);
	for (int i = 0; i < l2; i++) { 
		s1[l1 + i] = s2[i];
	}
	s1[l1 + l2] = '\0';
}

void mySubstr(char s[], int b, int count, char ss[]) { 
	for ( int i = 0; i < count ; i++ ) { 
		ss[i] = s[b];
		b++;
	}
	ss[count] = '\0';
} 

void StringReverse(char st[]) { 
	int i = 0;

	while (st[i] != '\0' && st[i] != '\r' && st[i] != '\n' ) { 
		char luu[MAX];
		while ( st[i] == ' ' && st[i] != '\0') { 
			i++;
		}
		int bd = i;
		while ( st[i] != ' ' && st[i] != '\0') { 
			i++;
		}
		mySubstr(st, bd, i - bd, luu);

		int n = i - bd;

		for (int j = 0; j < n / 2; j++) {
			char tam = st[bd + j];
			st[bd + j] = st[bd + n - 1 - j];
			st[bd + n - 1 - j] = tam;
		}
	}
}