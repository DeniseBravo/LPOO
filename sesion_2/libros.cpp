#include <iostream>
#include <string>
using namespace std;
class Libro{
  private:
    string title;
    string author;
    int releaseYear;
    string isbn;
    int stock;
  public:
    string getTitle() const { return this->title; }
    string getAuthor() const { return this->author; }
    int getReleaseYear() const { return this->releaseYear; }
    string getISBN() const { return this->isbn; }
    int getStock() const { return this->stock; }

    void setTitle(string title){
      if(title.length() < 1){
        cout << "El titulo debe tener al menos un caracter" << endl;
      } else {
        this->title = title;
      }
    }

    void setAuthor(string author){
      if(author.length() < 1){
        cout << "El autor debe tener al menos un caracter" << endl;
      } else {
        this->author = author;
      }
    }

    void setReleaseYear(int releaseYear){
      if(releaseYear > 2026){
        cout << "El año de publicación no puede ser mayor a 2026" << endl;
      } else {
        this->releaseYear = releaseYear;
      }
    }

    void setISBN(string isbn) {
      if(isbn.length() < 1){
        cout << "El ISBN debe tener al menos un caracter" << endl;
      } else {
        this->isbn = isbn;
      }
    }

    void setStock(int stock){
      if(stock < 0){
        this->stock = 0;
        cout << "El stock no puede ser negativo" << endl;
      } else{
        this->stock = stock;
      }
    }

    void print(){
      cout << "Información del libro:" << endl;
      cout << "Titulo: " << this->title << endl;
      cout << "Año de publicación: " << this->releaseYear << endl;
      cout << "ISBN: " << this->isbn << endl;
      cout << "Stock: " << this ->stock << endl;
    }
};
int main(){
  Libro myBook;
  myBook.setTitle("El jugador");
  myBook.setAuthor("Fiodor Dostoievsky");
  myBook.setReleaseYear(1861);
  myBook.setISBN("ISBN_FAKE");
  myBook.setStock(20);
  
  //Imprimir la data del libro
  myBook.print();
  return 0;
}
