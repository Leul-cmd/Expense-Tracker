#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {
    string file = "expenses.csv";

    if (argc >= 5 && string(argv[1]) == "add") {
        string category = argv[2];
        double amount = stod(argv[3]);
        string note = argv[4];
        for (int i = 5; i < argc; i++) {
            note += " " + string(argv[i]);
        }

        ofstream out(file, ios::app);
        if (!out) {
            cout << "Could not open " << file << "\n";
            return 1;
        }
        out << category << "," << fixed << setprecision(2) << amount << "," << note << "\n";
        cout << "Added expense\n";
    } else if (argc >= 2 && string(argv[1]) == "summary") {
        string filter = (argc >= 3) ? argv[2] : "";
        ifstream in(file);
        if (!in) {
            cout << "No expenses found\n";
            return 0;
        }

        string line;
        double total = 0.0;
        while (getline(in, line)) {
            size_t c1 = line.find(',');
            size_t c2 = (c1 == string::npos) ? string::npos : line.find(',', c1 + 1);
            if (c1 == string::npos || c2 == string::npos) {
                continue;
            }

            string cat = line.substr(0, c1);
            double amt = stod(line.substr(c1 + 1, c2 - c1 - 1));
            string note = line.substr(c2 + 1);

            if (filter.empty() || cat == filter) {
                cout << "[" << cat << "] $" << fixed << setprecision(2) << amt << " - " << note << "\n";
                total += amt;
            }
        }
        cout << "Total: $" << fixed << setprecision(2) << total << "\n";
    } else {
        cout << "Usage:\n";
        cout << "  ./expense_cli add <category> <amount> <note>\n";
        cout << "  ./expense_cli summary [category]\n";
    }

    return 0;
}
