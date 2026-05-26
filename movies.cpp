#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Movie structure to hold all movie details
struct Movie {
    string title;
    string genre;
    string language;
    string description;
    int year;
    float rating;
};

// Watch list and completed list stored in vectors
vector<Movie> watchList;
vector<Movie> completedList;

// All movies data
vector<Movie> allMovies = {

    // ACTION - ENGLISH
    {"The Dark Knight",     "Action", "English", "Batman faces the Joker, a criminal mastermind who wants to plunge Gotham into chaos.", 2008, 9.0},
    {"Mad Max: Fury Road",  "Action", "English", "A woman rebels against a tyrant in a post-apocalyptic wasteland.", 2015, 8.1},
    {"John Wick",           "Action", "English", "A retired hitman seeks vengeance after his dog is killed.", 2014, 7.4},

    // ACTION - HINDI
    {"War",                 "Action", "Hindi", "An Indian soldier is assigned to eliminate his former mentor who has gone rogue.", 2019, 5.1},
    {"Pathaan",             "Action", "Hindi", "A spy returns from exile to battle a dangerous arms dealer.", 2023, 5.5},
    {"Tiger Zinda Hai",     "Action", "Hindi", "An Indian spy rescues hostages held by a terrorist organization.", 2017, 5.5},

    // ACTION - TELUGU
    {"RRR",                 "Action", "Telugu", "Two legendary freedom fighters join forces against British colonial rule.", 2022, 7.8},
    {"Baahubali",           "Action", "Telugu", "A young man discovers his royal heritage and fights to reclaim his kingdom.", 2015, 8.0},
    {"Pushpa",              "Action", "Telugu", "A laborer rises through the ranks of a red sandalwood smuggling syndicate.", 2021, 7.6},

    // COMEDY - ENGLISH
    {"The Grand Budapest Hotel", "Comedy", "English", "A concierge and his lobby boy get caught up in a murder mystery.", 2014, 8.1},
    {"Superbad",            "Comedy", "English", "Two high school friends try to buy alcohol for a party before graduation.", 2007, 7.6},
    {"Game Night",          "Comedy", "English", "A group of friends discover their game night is actually a real crime scenario.", 2018, 7.0},

    // COMEDY - HINDI
    {"3 Idiots",            "Comedy", "Hindi", "Three engineering students challenge the education system in hilarious ways.", 2009, 8.4},
    {"Hera Pheri",          "Comedy", "Hindi", "Three broke men accidentally get caught up in a kidnapping ransom scheme.", 2000, 8.2},
    {"Andaz Apna Apna",     "Comedy", "Hindi", "Two lazy men compete to marry a rich girl and chaos follows.", 1994, 7.8},

    // COMEDY - TELUGU
    {"Ala Vaikunthapurramuloo", "Comedy", "Telugu", "A man raised in the wrong family discovers his true identity.", 2020, 7.3},
    {"F2: Fun and Frustration", "Comedy", "Telugu", "Two married men hilariously struggle with their dominating wives.", 2019, 6.5},
    {"Jabardasth",          "Comedy", "Telugu", "A fun-filled comedy about misunderstandings between families.", 2013, 6.8},

    // HORROR - ENGLISH
    {"Get Out",             "Horror", "English", "A Black man uncovers a disturbing secret when visiting his girlfriend's family.", 2017, 7.7},
    {"A Quiet Place",       "Horror", "English", "A family struggles to survive in a world where sound attracts deadly creatures.", 2018, 7.5},
    {"Hereditary",          "Horror", "English", "A family unravels dark secrets after the death of their mysterious grandmother.", 2018, 7.3},

    // HORROR - HINDI
    {"Stree",               "Horror", "Hindi", "A small town is haunted by a mysterious spirit that abducts men at night.", 2018, 7.5},
    {"Tumbbad",             "Horror", "Hindi", "A man obsessively seeks a cursed treasure guarded by a forgotten god.", 2018, 8.2},
    {"Bhool Bhulaiyaa",     "Horror", "Hindi", "A man invites trouble when he lets his wife stay in a haunted wing of a palace.", 2007, 7.4},

    // HORROR - TELUGU
    {"Arundhati",           "Horror", "Telugu", "A princess reincarnates to defeat an evil sorcerer who terrorizes her family.", 2009, 7.5},
    {"Gruham",              "Horror", "Telugu", "A family moves into a new house and begins experiencing terrifying events.", 2017, 6.8},
    {"Iruttu Araiyil Murattu Kuththu", "Horror", "Telugu", "A horror comedy where a group investigates a haunted bungalow.", 2018, 5.9},

    // ROMANCE - ENGLISH
    {"The Notebook",        "Romance", "English", "A poor young man falls in love with a rich girl despite their differences.", 2004, 7.8},
    {"La La Land",          "Romance", "English", "A jazz musician and an aspiring actress fall in love while chasing their dreams.", 2016, 8.0},
    {"About Time",          "Romance", "English", "A man who can travel in time uses his ability to find love and appreciate life.", 2013, 7.8},

    // ROMANCE - HINDI
    {"Dilwale Dulhania Le Jayenge", "Romance", "Hindi", "Two Indians meet in Europe and fall in love, but must win over her traditional father.", 1995, 8.1},
    {"Jab We Met",          "Romance", "Hindi", "A heartbroken businessman meets a bubbly girl on a train and life changes forever.", 2007, 7.9},
    {"Yeh Jawaani Hai Deewani", "Romance", "Hindi", "Two childhood friends reunite and rediscover their feelings for each other.", 2013, 7.3},

    // ROMANCE - TELUGU
    {"Arjun Reddy",         "Romance", "Telugu", "A brilliant but self-destructive surgeon falls deeply in love with a college junior.", 2017, 8.1},
    {"Geetha Govindam",     "Romance", "Telugu", "A conservative man accidentally gets into trouble with a girl and falls for her.", 2018, 7.2},
    {"Fidaa",               "Romance", "Telugu", "A Telangana girl and a Telugu NRI fall in love during a trip to India.", 2017, 7.5},

    // SCI-FI - ENGLISH
    {"Interstellar",        "Sci-Fi", "English", "Astronauts travel through a wormhole in search of a new home for humanity.", 2014, 8.7},
    {"The Matrix",          "Sci-Fi", "English", "A hacker discovers reality is a simulation and joins a rebellion against machines.", 1999, 8.7},
    {"Inception",           "Sci-Fi", "English", "A thief enters people's dreams to steal secrets from their subconscious.", 2010, 8.8},

    // SCI-FI - HINDI
    {"Ra.One",              "Sci-Fi", "Hindi", "A video game villain comes to life and a superhero must stop him.", 2011, 4.8},
    {"Koi Mil Gaya",        "Sci-Fi", "Hindi", "A mentally challenged man befriends an alien and gains superhuman abilities.", 2003, 6.9},
    {"2.0",                 "Sci-Fi", "Hindi", "A scientist and his robot fight a powerful villain threatening mobile networks.", 2018, 5.8},

    // SCI-FI - TELUGU
    {"Eega",                "Sci-Fi", "Telugu", "A man reincarnates as a housefly to take revenge on the man who killed him.", 2012, 8.0},
    {"Saaho",               "Sci-Fi", "Telugu", "An undercover cop unravels a massive conspiracy involving a powerful crime world.", 2019, 4.8},
    {"Kalki 2898 AD",       "Sci-Fi", "Telugu", "A futuristic world where mythology and science fiction collide in an epic battle.", 2024, 6.5}
};

// Helper: print a divider line
void printLine() {
    cout << "==========================================" << endl;
}

// Helper: pause and wait for user to press enter
void pressContinue() {
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

// Display watch list
void showWatchList() {
    printLine();
    cout << "         YOUR WATCH LIST" << endl;
    printLine();
    if (watchList.empty()) {
        cout << "Your watch list is empty." << endl;
    } else {
        for (int i = 0; i < (int)watchList.size(); i++) {
            cout << i + 1 << ". " << watchList[i].title
                 << " (" << watchList[i].language << " | " << watchList[i].genre << ")" << endl;
        }
    }
    printLine();
    pressContinue();
}

// Display completed list
void showCompletedList() {
    printLine();
    cout << "         COMPLETED LIST" << endl;
    printLine();
    if (completedList.empty()) {
        cout << "Your completed list is empty." << endl;
    } else {
        for (int i = 0; i < (int)completedList.size(); i++) {
            cout << i + 1 << ". " << completedList[i].title
                 << " (" << completedList[i].language << " | " << completedList[i].genre << ")" << endl;
        }
    }
    printLine();
    pressContinue();
}

// Show movie details and let user add to a list
void showMovieDetails(Movie& movie) {
    printLine();
    cout << "  " << movie.title << endl;
    printLine();
    cout << "Genre    : " << movie.genre << endl;
    cout << "Language : " << movie.language << endl;
    cout << "Year     : " << movie.year << endl;
    cout << "Rating   : " << movie.rating << " / 10" << endl;
    cout << "About    : " << movie.description << endl;
    printLine();

    cout << "\nWhat would you like to do?" << endl;
    cout << "1. Add to Watch List" << endl;
    cout << "2. Add to Completed List" << endl;
    cout << "3. Continue" << endl;
    cout << "Choice: ";

    int choice;
    cin >> choice;

    if (choice == 1) {
        watchList.push_back(movie);
        cout << "\n\"" << movie.title << "\" added to your Watch List." << endl;
    } else if (choice == 2) {
        completedList.push_back(movie);
        cout << "\n\"" << movie.title << "\" added to your Completed List." << endl;
    }

    pressContinue();
}

// Genre + Language flow
void browseByGenre() {

    // Step 1: Choose Genre
    printLine();
    cout << "         CHOOSE A GENRE" << endl;
    printLine();
    cout << "1. Action" << endl;
    cout << "2. Comedy" << endl;
    cout << "3. Horror" << endl;
    cout << "4. Romance" << endl;
    cout << "5. Sci-Fi" << endl;
    printLine();
    cout << "Choice: ";

    int genreChoice;
    cin >> genreChoice;

    string selectedGenre;
    if      (genreChoice == 1) selectedGenre = "Action";
    else if (genreChoice == 2) selectedGenre = "Comedy";
    else if (genreChoice == 3) selectedGenre = "Horror";
    else if (genreChoice == 4) selectedGenre = "Romance";
    else if (genreChoice == 5) selectedGenre = "Sci-Fi";
    else {
        cout << "Invalid choice." << endl;
        pressContinue();
        return;
    }

    // Step 2: Choose Language
    printLine();
    cout << "         CHOOSE A LANGUAGE" << endl;
    printLine();
    cout << "1. English" << endl;
    cout << "2. Hindi" << endl;
    cout << "3. Telugu" << endl;
    printLine();
    cout << "Choice: ";

    int langChoice;
    cin >> langChoice;

    string selectedLang;
    if      (langChoice == 1) selectedLang = "English";
    else if (langChoice == 2) selectedLang = "Hindi";
    else if (langChoice == 3) selectedLang = "Telugu";
    else {
        cout << "Invalid choice." << endl;
        pressContinue();
        return;
    }

    // Step 3: Filter movies by genre and language
    vector<Movie*> filtered;
    for (int i = 0; i < (int)allMovies.size(); i++) {
        if (allMovies[i].genre == selectedGenre && allMovies[i].language == selectedLang) {
            filtered.push_back(&allMovies[i]);
        }
    }

    printLine();
    cout << "  " << selectedGenre << " | " << selectedLang << " Movies" << endl;
    printLine();

    if (filtered.empty()) {
        cout << "No movies found." << endl;
        pressContinue();
        return;
    }

    for (int i = 0; i < (int)filtered.size(); i++) {
        cout << i + 1 << ". " << filtered[i]->title
             << " (" << filtered[i]->year << ") - " << filtered[i]->rating << "/10" << endl;
    }

    printLine();
    cout << "Enter movie number for details (0 to go back): ";

    int movieChoice;
    cin >> movieChoice;

    if (movieChoice >= 1 && movieChoice <= (int)filtered.size()) {
        showMovieDetails(*filtered[movieChoice - 1]);
    }
}

// Main Menu
int main() {

    int choice;

    do {
        printLine();
        cout << "   WELCOME TO MOVIE RECOMMENDATION SYSTEM" << endl;
        printLine();
        cout << "1. Browse by Genre" << endl;
        cout << "2. Watch List" << endl;
        cout << "3. Completed List" << endl;
        cout << "4. Exit" << endl;
        printLine();
        cout << "Choice: ";
        cin >> choice;

        if      (choice == 1) browseByGenre();
        else if (choice == 2) showWatchList();
        else if (choice == 3) showCompletedList();
        else if (choice == 4) cout << "\nGoodbye! Happy watching." << endl;
        else                  cout << "\nInvalid choice. Try again." << endl;

    } while (choice != 4);

    return 0;
}
