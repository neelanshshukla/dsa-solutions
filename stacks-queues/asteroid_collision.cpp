class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        // Stack of asteroids that have survived so far.
        // The top of the stack is the asteroid closest to the current one.
        vector<int> st;

        for (int a : asteroids) {
            // Tracks whether the current asteroid is still alive.
            bool alive = true;

            // A collision only happens when the current asteroid moves left (a < 0)
            // and the top of the stack moves right (> 0). Keep resolving collisions
            // until the current asteroid dies or there is nothing left to hit.
            while (alive && a < 0 && !st.empty() && st.back() > 0) {
                int top = st.back();

                if (top < -a) {
                    // The stack's asteroid is smaller, so it explodes.
                    // The current asteroid survives and may hit the next one.
                    st.pop_back();
                } else if (top == -a) {
                    // Same size, so both explode.
                    st.pop_back();
                    alive = false;
                } else {
                    // The current asteroid is smaller, so it explodes
                    // and the stack's asteroid survives.
                    alive = false;
                }
            }

            // If nothing destroyed it, the current asteroid joins the stack.
            // This covers right-movers, left-movers with no right-mover to hit,
            // and left-movers that outlasted everything in front of them.
            if (alive) {
                st.push_back(a);
            }
        }

        // The stack now holds the final state of all asteroids, in their original order.
        return st;
    }
};