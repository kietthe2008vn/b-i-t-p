
#include <iostream>
#include <cstring>
using namespace std;
#define MAX 300

int len(char a[MAX]) { 
	int i = 0;
	while (a[i] != '\0') { 
		i++;
	}
	return i;
}

int duyet_kt(char s[], char kitu, int end ) { 
	int f = 0;
	for (int i = 0 ; i < end; i++ ) { 
		if (s[i] == kitu) f++;
	}
	if (f == 0) {
		return -1;
	}
	else{
		return f; 
	}
	
}


void xoa_trung(char a[], char kq[]) { 
	int vt_kq = 0;
	int l_a = len(a);
	for (int i =0; i < l_a; i++) {
		if ( duyet_kt(a, a[i], i ) == -1 ) { 
			kq[vt_kq] = a[i];
			vt_kq ++;
		} 
	}
	kq[vt_kq] = '\0';
	
}

void in_f (char a[] ,char kq[]) { 
	int l_kq = len(kq) ;
	int l_a = len(a) ;

	if (l_a == 0) { 
		cout << "Chuoi rong." << endl;
	}
	else{
		for (int i = 0; i < l_kq; i++) { 
			int f = duyet_kt(a, kq[i], l_a );
			cout << kq[i] << ": " << f << endl;
		}
	}
}

void f_kitu (char a[], char kq[]) { 
	xoa_trung(a ,kq );
	in_f (a, kq);
}

int main() { 
	char a[MAX];
	char kq[MAX];

	cin.getline(a, MAX);
	f_kitu(a, kq);

}