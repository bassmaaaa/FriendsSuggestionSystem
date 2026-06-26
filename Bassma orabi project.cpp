

#include <iostream>
#include <vector>
using namespace std;

class user {
    string name;
    vector<string> friends; 


public:
    user(const string& name) : name(name) {}

    
    void addFriend(const string& friendName) {
        friends.push_back(friendName);
    }
    void printFriends() const { 
        cout << name << "'s friends: ";
        for (const auto& friendName : friends) {
            cout << friendName << " ";
        }
        cout << endl;
    }
    // Method to suggest friends based on mutual friends
    void suggestFriends(const vector<user>& allUser) const {
        cout << "Friend suggestions for " << name << ": ";
        vector<string> suggestions;

        for (const auto& user : allUser) {
            if (user.name == name || isFriend(user.name)) {
                continue;
            }
            for (const auto& friendName : friends) {
                if (user.isFriend(friendName)) {
                    suggestions.push_back(user.name);

                }
            }
        }

        // Print suggestions
        if (suggestions.empty()) {
            cout << "No suggestions available." << endl;
        }
        else {
            for (const auto& suggestion : suggestions) {
                cout << suggestion << " ";
            }
            cout << endl;
        }
    }

private:
   
    bool isFriend(const string& friendName) const {
        for (const auto& f : friends) {
            if (f == friendName) {
                return true;
            }
        }
        return false;
    }
};






int main()
{
    user Ricardo("Ricardo");
    user Alfred("Alfred");
    user Souraya("Souraya");
    user Amani("Amani");
    user bassma("bassma");

    Ricardo.addFriend("Alfred");
    Alfred.addFriend("Ricardo");
    Ricardo.addFriend("Amani");
    Amani.addFriend("Ricardo");
    bassma.addFriend("Ricardo");

    vector<user>people = { bassma , Ricardo , Alfred , Amani , Souraya };
    bassma.suggestFriends(people);
}


