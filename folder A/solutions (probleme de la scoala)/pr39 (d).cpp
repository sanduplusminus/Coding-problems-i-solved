#include <iostream>
#include <vector>

// Turn alb

using namespace std;

int item_pos_in_vector_char(char c, vector<char> v) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == c) {
            return i;
        }
    }
    return 0;
}

vector<int> decode_pos(string position) {
    vector<char> letter_notations = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h'};
    return vector<int>{item_pos_in_vector_char(position[0], letter_notations), position[1] - '0' - 1};
}

bool is_inside(vector<int> piece, vector<vector<int>> pieces) {
    for (int i = 0; i < pieces.size(); i++) {
        if (pieces[i] == piece) {
            return true;
        }
    }
    return false;
}

int recurse(vector<int> rook, vector<int> b_pawn, vector<vector<int>> w_pawns, int steps, vector<vector<int>> visited, vector<vector<int>>& best_seen) {
    // check step limit
    if (steps > 10) {
        return -1;
    }
    
    // check if seen square in less moves
    if (best_seen[rook[0]][rook[1]] != -1 && steps > best_seen[rook[0]][rook[1]]) {
        return -1;
    }
    best_seen[rook[0]][rook[1]] = steps;

    // check if won
    if (rook == b_pawn) {
        return steps;
    }
    steps++;

    // check if out of bounds
    if ((rook[0] < 0 || rook[0] > 7) || (rook[1] < 0 || rook[1] > 7)) {
        return -1;
    }

    // check if on white b_pawn
    if (is_inside(rook, w_pawns)) {
        return -1;
    }

    // check if already visited
    if (is_inside(rook, visited)) {
        return -1;
    }
    visited.push_back(rook);

    vector<int> variants;

    for (int i = 1; i <= 7; i++) { // horizontally right -->
        vector<int> next = {rook[0] + i, rook[1]};
        if (is_inside(next, w_pawns)) {
            break;
        }
        if (next[0] < 0 || next[0] > 7)
            break;

        variants.push_back(recurse(next, b_pawn, w_pawns, steps, visited, best_seen));
    }
    for (int i = 1; i <= 7; i++) { // horizontally left -->
        vector<int> next = {rook[0] - i, rook[1]};
        if (is_inside(next, w_pawns)) {
            break;
        }
        if (next[0] < 0 || next[0] > 7)
            break;

        variants.push_back(recurse(next, b_pawn, w_pawns, steps, visited, best_seen));
    }
        for (int i = 1; i <= 7; i++) { // horizontally right -->
        vector<int> next = {rook[0], rook[1] + i};
        if (is_inside(next, w_pawns)) {
            break;
        }
        if (next[1] < 0 || next[1] > 7)
            break;

        variants.push_back(recurse(next, b_pawn, w_pawns, steps, visited, best_seen));
    }
    for (int i = 1; i <= 7; i++) { // horizontally left -->
        vector<int> next = {rook[0], rook[1] - i};
        if (is_inside(next, w_pawns)) {
            break;
        }
        if (next[1] < 0 || next[1] > 7)
            break;

        variants.push_back(recurse(next, b_pawn, w_pawns, steps, visited, best_seen));
    }


    // for (int i = -7; i <= 7; i++) {
    //     if (i != 0) {
    //         vector<int> next = {rook[0] + i, rook[1]};

    //         if (is_inside(next, w_pawns)) {
    //             break;
    //         }
    //         if (next[0] < 0 || next[0] > 7)
    //             break;

    //         variants.push_back(recurse(next, b_pawn, w_pawns, steps, visited));
    //     }
    // }
    // for (int i = -7; i <= 7; i++) {
    //     if (i != 0) {
    //         vector<int> next = {rook[0], rook[1] + i};

    //         if (is_inside(next, w_pawns)) {
    //             break;
    //         }
    //         if (next[1] < 0 || next[1] > 7)
    //             break;

    //         variants.push_back(recurse(next, b_pawn, w_pawns, steps, visited));
    //     }
    // }
    int best = -1;
    for (int i = 0; i < variants.size(); i++) {
        if (variants[i] != -1 && (best == -1 || variants[i] < best)) {
            best = variants[i];
        }
    }
    return best;
}

int get_minimum_steps(vector<int> rook, vector<int> b_pawn, vector<vector<int>> w_pawns) {
    vector<vector<int>> best_seen(8, vector<int>(8, -1));
    return recurse(rook, b_pawn, w_pawns, 0, {}, best_seen);
}

int main() {

    string a, b, temp;
    int n;
    cin >> a >> b >> n;

    vector<vector<int>> w_pawns;
    vector<int> rook, b_pawn;
    b_pawn = decode_pos(a);
    rook = decode_pos(b);
    for (int i = 0; i < n; i++) {
        cin >> temp;
        w_pawns.push_back(decode_pos(temp));
    }
    // cout << rook[0] << rook[1];
    int ans;
    ans = get_minimum_steps(rook, b_pawn, w_pawns);
    if (ans == -1) {
        cout << "no solution";
    }
    else {
        cout << ans;
    }
    
    return 0;
}
// done //o//o//