#include <iostream>
#include <list>
#include <string>

using namespace std;

class youtubeChannel{
private:
    string name;
    string ownerName;
    int subscriberCount;
    list<string> publishedVideoTitles;

public:
    youtubeChannel(string name,string ownerName){
    this-> name= name ;
    this->ownerName=ownerName;
    subscriberCount=0;
    }

    void Getinfo(){
    cout<<"Name: "<<name<<'\n';
    cout<<"Owner Name: "<<ownerName<<'\n';
    cout<<"Number of Subscribers: "<<subscriberCount<<'\n';
    cout<<"Videos: "<<'\n';

    for(string videoTitle: publishedVideoTitles){
        cout<< videoTitle<< '\n';
    }
    }

    void subscribe(){
    ++subscriberCount;
    cout<<"New Subscriber\n";
    }

    void unsubscribe(){
        if (subscriberCount > 0){
    --subscriberCount;
    cout << "Lost a Subscriber\n";
    }
    else{
        cout<<"No subscribers to remove.\n";
    }
    }

    void setUserName(string name){
    this->name=name;
    }

    void setUserName(){
    cout << "Enter User Name: " << endl;
    cin >> name;
    }

   const  string& getUserName() const {
    return name;
    }

    void publishVideo(const string& title){
    publishedVideoTitles.push_back(title);
    }

    friend std::ostream& operator<<(std::ostream& os, const youtubeChannel& channel);

};

std::ostream& operator<<(std::ostream& os, const youtubeChannel& channel) {
    os << "Channel: " << channel.name
       << " | Owner: " << channel.ownerName
       << " | Subs: " << channel.subscriberCount;
    return os;
}


int main()
{
youtubeChannel yt("Calm there", "Hammond");

yt.publishVideo("OOP explained");
yt.subscribe();
yt.unsubscribe();

 for (int i = 0; i < 20; i++) {
        yt.subscribe();
    }
for(int i = 0; i < 13; i++){
    yt.unsubscribe();
}
cout << yt << endl;


    return 0;
}
 
