#ifndef UNDO_STACK_GX_H
#define UNDO_STACK_GX_H
#include "Contact_GX.h"
#include <stack>

struct Action_GX {
    string type;
    string name;
    string phone;
    string email;
};

class UndoStack_GX {
private:
    stack<Action_GX> actions;
public:
    void push(string type, const Contact_GX* contact);
    bool peek(Action_GX& action) const;
    void pop();
    bool isEmpty() const;
};
#endif
