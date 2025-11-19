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
	
void deleteStudent(Student **sv, int *n) {
    int idCanXoa;
    int viTriTimThay = -1; 

    printf("\n--- XOA SINH VIEN ---\n");
    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &idCanXoa);
    while(getchar() != '\n'); 

   
    Student *arr = *sv; 
    
    for (int i = 0; i < *n; i++) {
        if (arr[i].id == idCanXoa) {
            viTriTimThay = i;
            break; 
        }
    }

  
    if (viTriTimThay == -1) {
        printf("=> LOI: Khong tim thay sinh vien co ID = %d\n", idCanXoa);
    } else {
        
        printf("=> Da tim thay: %s (ID: %d)\n", arr[viTriTimThay].name, arr[viTriTimThay].id);
        
     
        for (int i = viTriTimThay; i < *n - 1; i++) {
            arr[i] = arr[i + 1]; 
        }

      
        int newSize = *n - 1;
        *n = newSize; 

       
        if (newSize > 0) {
           
            Student *tmp = (Student*) realloc(*sv, newSize * sizeof(Student));
            if (tmp != NULL) {
                *sv = tmp; 
            }
        } else {
            free(*sv);
            *sv = NULL;
        }

        printf("=> Xoa thanh cong!\n");
    }
}


int main(){
	int n;
	Student *listStudents;
	printf("Nhap so sinh vien muon add vao mang: ");
	scanf("%d",&n);
	getchar();
	
	listStudents = (Student*) malloc(n * sizeof(Student));
	if(listStudents ==NULL){
		printf("mang het bo nho");
	}
	
	addStudents(listStudents,n);
	printStudents(listStudents,n);
	

	printf("\nDanh sach sau khi them sinh vien la:");
	printStudents(listStudents,n);
}

