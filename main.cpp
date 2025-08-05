#include <iostream>
#include <fstream>
#include <string>
#include <limits>
int main() {


  const std::string FILENAME = "LineUp.txt";
  
  std::string studentName;
  std::string first_student_name= " ";
  std::string last_student_name= " ";

  int studentcount=0;

  std::cout<< "--- Student lineup organizer ---\n";

  std::ifstream studentfile(FILENAME);

  if (!studentfile.is_open()){
  std::cout<< " error: could not open file\n" << FILENAME << "'.\n'";
  std::cout<< " Please make sure the file exists in the same directory and try again.\n";
    return 1;
  }
  while(studentfile >> studentName){
    studentcount++;
    if (studentcount == 1){
      first_student_name = studentName;
      last_student_name = studentName;
    } else{

      if (studentName < first_student_name){
        first_student_name = studentName;
      }
      if (studentName > last_student_name){
        last_student_name = studentName;
      }
      }
  }
  studentfile.close();

  std::cout<< "\n--- Student lineup ---\n";
  if(studentcount==0) {
    std::cout<< "No students are currently in the lineup.\n";
     }else{ 
  std::cout<< " total number of students: "<< studentcount<<"\n";
  std::cout<< " first student in line: "<< first_student_name<<"\n";
    std::cout<< " last student in line: "<< last_student_name<<"\n";
      std::cout<< "--- End of Student Lineup ---\n";
  }
  return 0;
}