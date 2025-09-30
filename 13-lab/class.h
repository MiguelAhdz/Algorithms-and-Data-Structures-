#include <iostream>
#include <vector>

using namespace std;


class Email{
private:
    string message;
    string sender;
    string recipient;

public:
    Email(string S, string R, string M = "no message"){
        recipient = R;
        sender  = S;
        message = M;
    }
    void printEmail(){
        cout << "Sender Name: " << sender << endl;
        cout << "Recipient Name: " << recipient << endl;
        cout << "Message: " << message << endl;
    }
};

class User{
private:
    string name;
    string address;
    vector<Email> inbox;
    vector<Email> sent;
public:
    User(string N, string A){
        name = N;
        address = A;
    }

    void pushEmail(Email email, bool toInbox = true){
        if(toInbox){
            inbox.push_back(email);
        }
        else{
            sent.push_back(email);
        }
    }

    void sendEmail(string message, User& user){
        Email email(name,user.name,message);
        pushEmail(email, false);
        user.pushEmail(email);
    }

    void showAllEmail(bool showInbox = true){
        if(showInbox){
            cout << "\n \t Print out Inbox for "<< name << endl << endl;
            for (int i = 0; i < inbox.size(); ++i) {
                inbox.at(i).printEmail();
            }
        }
        else{
            cout << "\n \t Print out Sent for "<< name << endl << endl;
            for (int i = 0; i < sent.size(); ++i) {
                sent.at(i).printEmail();
            }
        }
    }
};