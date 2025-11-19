#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
	int id;
	char name[50];
	int age;
	char phoneNumber[20];
}Student;

void removeEnter(char *s){
	s[strcspn(s, "\n")]= 0;
}

void printLine(){
	printf("+-----+----------------------------+---------+-----------------+\n");
}

void addStudents(Student *sv,int n){
	Student *p;
	for(int i = 0 ; i < n; i ++){
		p = sv + i;
		printf("\n+--------Nhap thong tin sinh vien thu %d--------+\n",i+1);
		p->id = i + 1;
		printf("Nhap ten cua sinh vien: ");
		fgets(p->name,sizeof(p->name),stdin);
		removeEnter(p->name);
		printf("Nhap do tuoi cua sinh vien: ");
		scanf("%d",&p->age);
		getchar();
		printf("Nhap so dien thoai: ");
		fgets(p->phoneNumber,sizeof(p->phoneNumber),stdin);
		removeEnter(p->phoneNumber);
	}
}

void printStudents(Student *sv,int n){
	Student *p;
	printf("\n\n\t\t\tDanh Sach Sinh Vien\n");
	printLine();
	printf("| %-3s | %-26s | %-7s | %-15s |\n",
	"ID","Ho va ten", "Do tuoi","So dien thoai");
	printLine();
	for(int i = 0; i < n ; i ++){
		p = sv + i;
			printf("| %-3d | %-26s | %-7d | %-15s |\n",p->id,p->name,p->age,p->phoneNumber);
			printLine();
		}
	}
	
void editStudents(Student *sv,int n){
	Student *p;
	int searchID;
	int found = 0;
	printf("\n======================================\n");
	printf("Nhap id sinh vien muon edit: ");
	scanf("%d",&searchID);
	getchar();
	
	for(int i = 0; i < n; i ++){
		p = sv + i;
		if(p->id == searchID){
			found = 1;
			printf("\nDa tim thay sinh vien:\n %s\nID: %d",p->name,p->id);
			printf("\nTien hanh chinh sua thong tin sinh vien: ");
			
			printf("\nNhap ten moi: ");
			fgets(p->name,sizeof(p->name),stdin);
			removeEnter(p->name);
			printf("Nhap do tuoi moi: ");
			scanf("%d",&p->age);
			getchar();
			
			printf("Cap nhap thanh cong!");
			break;
		}
	}if(found == 0){
		printf("Khong tim thay!");
	}
}


int main(){
	int n;
	Student listStudents[50];
	printf("Nhap so sinh vien muon add vao mang: ");
	scanf("%d",&n);
	getchar();
	
	addStudents(listStudents,n);
	printStudents(listStudents,n);
	editStudents(listStudents,n);
	printf("Danh sach sau khi da cap nhap: ");
	printStudents(listStudents,n);
}
