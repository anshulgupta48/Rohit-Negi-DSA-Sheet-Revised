// ******** There is an exam room with n seats in a single row labeled from 0 to n-1. When a student enters the room, they must sit in the seat that maximizes the distance to the closest person. If there are multiple such seats, they sit in the seat with the lowest number. If no one is in the room, then the student sits at seat number 0. Design a class that simulates the mentioned exam room. Implement the ExamRoom class: ExamRoom(int n) Initializes the object of the exam room with the number of the seats n. int seat() Returns the label of the seat at which the next student will set. void leave(int p) Indicates that the student sitting at seat p will leave the room. It is guaranteed that there will be a student sitting at seat p. ********

// <======== Example ========>
// Input: ["ExamRoom", "seat", "seat", "seat", "seat", "leave", "seat"], [[10], [], [], [], [], [4], []]
// Output: [null, 0, 9, 4, 2, null, 5]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class ExamRoom {
private:
    std::set<int> occupiedSeats;
    int totalSeats;

public:
    explicit ExamRoom(int n) : totalSeats(n) {}

    int seat() {
        if (occupiedSeats.empty()) {
            occupiedSeats.insert(0);
            return 0;
        }

        int bestSeat = 0;
        int prevSeat = -1;
        int maxDist = *occupiedSeats.begin();

        for (int currSeat : occupiedSeats) {
            if (prevSeat != -1) {
                int midDist = (currSeat - prevSeat) / 2;
                if (midDist > maxDist) {
                    maxDist = midDist;
                    bestSeat = prevSeat + midDist;
                }
            }
            prevSeat = currSeat;
        }

        int endDist = (totalSeats - 1) - *occupiedSeats.rbegin();
        if (endDist > maxDist) {
            bestSeat = totalSeats - 1;
        }

        occupiedSeats.insert(bestSeat);
        return bestSeat;
    }

    void leave(int p) {
        occupiedSeats.erase(p);
    }
};
