#include <iostream>
#include <memory>
using namespace std;

class Document{
private:
    string content;
public:
    Document(const string& str){
        content = str;
        cout << "Doc Created.." << endl;
    }
    
    string getContent(){
        return content;
    }
    
    ~Document(){
        cout << "Doc Dtor.." << endl;
    }
};

class Viewer {
  shared_ptr<Document> doc;
 public:
    Viewer (shared_ptr<Document> d) : doc(d) { }
    void disply(){
        cout << doc->getContent() << endl;
    }
};

int main(){

	shared_ptr<Document> rPaper(new Document("Reserch Paper.."));
	Viewer v1(rPaper);
	Viewer v2(rPaper);
	v1.disply();
	v2.disply();
	
	cout << rPaper.use_count() << endl;
	
	return 0;
}