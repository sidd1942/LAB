#include <iostream>
#include <vector>
using namespace std;

// Display the elements of a vector
void display(vector<int> v)
{
    cout << "{ ";
    for (int x : v)
        cout << x << " ";
    cout << "}" << endl;
}

// Generate all permutations
void generatePermutations(vector<int>& a, int index)
{
    if (index == a.size())
    {
        display(a);
        return;
    }

    for (int i = index; i < a.size(); i++)
    {
        swap(a[index], a[i]);

        generatePermutations(a, index + 1);

        // Backtracking
        swap(a[index], a[i]);
    }
}

// Generate combinations of size r
void generateCombinations(vector<int>& a,
                          vector<int>& result,
                          int start, int r)
{
    if (result.size() == r)
    {
        display(result);
        return;
    }

    for (int i = start; i < a.size(); i++)
    {
        result.push_back(a[i]);

        generateCombinations(a, result, i + 1, r);

        // Backtracking
        result.pop_back();
    }
}

// Generate all subsets
void generateSubsets(vector<int>& a,
                     vector<int>& result,
                     int index)
{
    if (index == a.size())
    {
        display(result);
        return;
    }

    // Include the current element
    result.push_back(a[index]);
    generateSubsets(a, result, index + 1);

    // Backtracking
    result.pop_back();

    // Exclude the current element
    generateSubsets(a, result, index + 1);
}

int main()
{
    int n, choice, r;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid number of elements.";
        return 0;
    }

    vector<int> a(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "\n1. Generate Permutations";
    cout << "\n2. Generate Combinations";
    cout << "\n3. Generate Subsets";

    cout << "\nEnter your choice: ";
    cin >> choice;

    vector<int> result;

    switch (choice)
    {
        case 1:
            cout << "\nPermutations:\n";
            generatePermutations(a, 0);
            break;

        case 2:
            cout << "\nEnter combination size: ";
            cin >> r;

            if (r < 0 || r > n)
            {
                cout << "Invalid combination size.";
                break;
            }

            cout << "\nCombinations:\n";
            generateCombinations(a, result, 0, r);
            break;

        case 3:
            cout << "\nAll Subsets:\n";
            generateSubsets(a, result, 0);
            break;

        default:
            cout << "Invalid choice.";
    }

    return 0;
}