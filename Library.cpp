#include <iostream>
#include <string>
using namespace std;

struct Node {
    std::string title;
    std::string author;
    std::string IBSN;
    int number_copies;
    char first_letter;
    Node* next;
    Node* prev;

    Node(std::string a, std::string b, std::string c, int d){
        title = a;
        author = b;
        IBSN = c;
        number_copies = d;
        first_letter = a[0];
        next = nullptr;
        prev = nullptr;
    }
};

class LinkedList {
    private:
        Node* head;
        Node* tail;

    public:
        LinkedList() {
            head = NULL;
            tail = NULL;
        }

        // Insert book to the library
        
        void insert_node(std::string title, std::string author, std::string IBSN, int number_copies){
            Node* node = new Node(title, author, IBSN, number_copies); 
            int copies = 0;
            if (head == NULL) {
                head = node;
            } else {
                Node* temp = head;
                while (temp->next != NULL) {
                    if(temp->title == node->title){
                        copies+=1;
                        temp->number_copies+=1;//to add 1 for all of the same book that existss in the list already.
                    }
                    temp = temp->next;
                }
                temp->next = node;
                node->number_copies = copies;
                tail = node;
            }
        }
        
       //removes one copy of a book, keeps the book in the library and only deletes the node if it removes the last copy of the book.
        void removeBook(std::string target) {
            Node* temp = head;
            while(temp!=NULL){//remove 1 from every num_copies with the same title
                if(temp->title==target){
                    temp->number_copies-=1;
                }
                temp =temp->next;
            }
            temp = head;
            if (head == NULL){
                cout<<"there is nothing in the list"<<endl;
            }
            if(head->title == target){
                head = head ->next;//deletes node in head position
            }
            else if (tail->title != target){
                while (temp != tail){
                    if ((temp->next)->title==target){
                        temp->next = (temp->next)->next;//deletes node that isn't head or tail
                    }
                    else{
                        temp = temp->next;
                    }
            }
            }
            
            else{
                while (temp != tail){
                    if ((temp->next)->title==tail->title){
                        tail = temp;
                        temp->next=nullptr;
                    }
                    else{
                        temp = temp->next;
                    }
                }
            }
            
        }




    
       //search book by title.
        void searchBook(std::string target, int n) {
            Node *temp = head;
            int cnt = 0;
            for(int i = 0;i<n;i++){
                if(head==NULL){
                    cout<<"there is nothing in the list"<<endl;
                }
                else if(temp->title== target){
                    cnt+=1;
                    temp = temp->next;
                }
                else
                    temp = temp->next;
                    
            }
            cout<<"there are "<<cnt<<" copies of the book"<<endl;
        }
        
    
        // Sort library by title
        void printSortedLibrary(int n) {
            Node *tempj = head;
            for(int i=0; i<n;i++){
                for(int j=0;j<n-i-1;j++){
                    if(tempj->title[0] > (tempj->next)->title[0]){
                        
                        string titleholder = tempj->title;
                        tempj->title = (tempj->next)->title;
                        (tempj->next)->title = titleholder;
                        
                        string authorholder = tempj->author;
                        tempj->author = (tempj->next)->author;
                        (tempj->next)->author = authorholder;
                        
                        string IBSNholder = tempj->IBSN;
                        tempj->IBSN = (tempj->next)->IBSN;
                        (tempj->next)->IBSN = IBSNholder;
                        
                        int number_copiesholder = tempj->number_copies;
                        tempj->number_copies = (tempj->next)->number_copies;
                        (tempj->next)->number_copies = number_copiesholder;
                        
                        tempj = tempj->next;
                    }
                    else{
                        if(tempj->next!=NULL){
                            tempj = tempj->next;
                        }
                    }
                }
                tempj = head;
                //temp = temp->next;
            }
            Node *temp = head;
            for(int i=0;i<n;i++){
                cout<<temp->title<<endl;
                temp= temp->next;
            }
            cout<<"printSortedLibrary is finished"<<endl;
        }





        // my special functions 
        Node* get_head(){
            return head;
        }

        char get_first_letter(){
            return head->first_letter;
        }

        int get_size(){
            Node *temp = head;
            int cnt = 0;
            while(temp!=NULL){
                temp = temp->next;
                cnt+=1;
            }
            return cnt;
        }
        
        void print_list(int n){
            Node *temp = head;
            for(int i=0;i<n;i++){
                cout<<temp->title<<endl;
                temp= temp->next;
            }
        }


};

int main() {
    LinkedList books;
    books.insert_node("Gilead", "Marilynne Robinson", "2005883", 1);
    books.insert_node("Spider's Web", "Charles Osborne", "2261987", 1);
    books.insert_node("The One Tree", "Stephen R. Donaldson", "6163831", 1);
    books.insert_node("Rage of Angels", "Sidney Sheldon", "6178731", 1);
    books.insert_node("Empires of the Monsoon", "Richard Hall", "6280897", 1);
    books.insert_node("Assassin's Apprentice", "Robin Hobb", "6280935", 1);
    books.insert_node("Mystical Paths", "Susan Howatch", "6353282", 1);

    std::string title;
    std::string author;
    std::string IBSN;
    int number_copies = 1;

    int option;
    do {
        std::cout << std::endl;
        std::cout << "===== Operation Menu: Enter 0 to exit ======" << std::endl;
        std::cout << "1. insert_node(): Add book to the list" << std::endl;
        std::cout << "2. removeBook(): Remove book from the list" << std::endl;
        std::cout << "3. searchBook(): Search book from the list" << std::endl;
        std::cout << "4. printSortedLibrary(): Displays books in alphabetical order by title" << std::endl;
        std::cout << "0. Exit" << std::endl;

        std::cin >> option;

        switch (option) {
        case 0:
            break;
        case 1:
            std::cout << "Enter the title of the book you would like to ADD: " << std::endl;
            std::cin.ignore();
            getline(std::cin, title);
            std::cout << "Enter the author of the book: " << std::endl;
            getline(std::cin, author);
            std::cout << "Enter the IBSN of the book: " << std::endl;
            getline(std::cin, IBSN);
            books.insert_node(title, author, IBSN, number_copies);
            number_copies = 1;
            break;
        case 2:
            std::cout << "Enter the title of the book you would like to REMOVE: "<< std::endl;
            std::cin.ignore();
            getline(std::cin, title);
            books.removeBook(title);
            break;
        case 3:
            std::cout << "Enter the title of the book you would like to SEARCH: "<< std::endl;
            std::cin.ignore();
            getline(std::cin, title);
            books.searchBook(title,books.get_size());
            break;
        case 4:
            std::cout << "Displaying all books: " << std::endl;
            books.printSortedLibrary(books.get_size());
            break;
        default:
            std::cout << "Please enter a valid option: " << std::endl;
        }
    } while (option != 0);

    return 0;
}
