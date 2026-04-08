#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>

int main ()

{
	char user[20];
	char pass[20];
  int check;
  char* dirname = "c:\\tmp";
  char* sname = getenv("USERNAME");
	FILE *kredencijali;

  mkdir(dirname);

	kredencijali = fopen("C:\\tmp\\proof.txt", "w");
	fprintf(kredencijali, "klik na exe\n");
  fclose(kredencijali);

  printf("Zdravo %s!\n", sname);

	printf("Unesite Vas domenski username (korisnicko ime): ");
	scanf("%s", user);
	printf("Unesite Vasu sifru: ");
	scanf("%s", pass);

	if (kredencijali != NULL) {
    kredencijali = fopen("C:\\tmp\\proof.txt", "a");
		fprintf(kredencijali, "\nuser:\t %s", user);
		fprintf(kredencijali, "\npass:\t %s\n", pass);
    fclose(kredencijali);
	}

	ShellExecute(0, "open", "C:\\progra~1\\intern~1\\iexplore.exe", "https://youtu.be/TOuGH9Gpeos", "", SW_MAXIMIZE);

	return 0;
}
