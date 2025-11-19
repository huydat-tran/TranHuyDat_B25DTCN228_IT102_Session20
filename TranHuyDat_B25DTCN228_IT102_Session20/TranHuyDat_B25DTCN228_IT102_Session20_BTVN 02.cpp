#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
	char name[50];
	int age;
	char phoneNumber[20];
}Student;

void removeEnter(char *s){
	s[strcspn(s, "\n")]= 0;
}

void printLine(){
	printf("\n+-----+----------------------------+------+----------------------+\n");
}

void addStudents(Student *sv,int n){
	Student *p;
	for(int i = 0; i < n; i ++){
		p = sv+i;
		printf("\n--------NHAP THONG TIN SINH VIEN THU %d---------\n",i+1);
		printf("\nNhap ho ten cua sinh vien: ");
		fgets(p->name,sizeof(p->name),stdin);
		removeEnter(p->name);
		
		printf("\nNhap do tuoi cua sinh vien: ");
		scanf("%d",&p->age);
		getchar();
		
		printf("\nNhap so dien thoai cua sinh vien: ");
		fgets(p->phoneNumber,sizeof(p->phoneNumber),stdin);
		removeEnter(p->phoneNumber);
	}
}

void printStudents(Student *sv,int n){
	Student *p;
	printf("\n\n\t\tDANH SACH SINH VIEN\n");
	printLine();
	printf("| %-3s | %-26s | %-9s | %-15s |\n",
		   "STT", "Ho va ten", "Do tuoi", "So dien thoai");
		   printLine();
	for(int i = 0; i < n ; i ++){
		p = sv + i;
		printf("| %-3d | %-26s | %-9d | %-15s |\n",
		i + 1, p->name,p->age, p->phoneNumber);
		printLine();
		
	}
}
	


int main(){
	int n;
	Student *listStudent;
	printf("Nhap vao so luong sinh vien muon add vao mang: ");
	scanf("%d",&n);
	getchar();
	listStudent = (Student*) malloc(n*sizeof(Student));
	if(listStudent == NULL){
		printf("Loi cap nhap bo nho\n");
		return 1;
	}
	
	addStudents(listStudent,n);
	printStudents(listStudent,n);
	free(listStudent);
}
