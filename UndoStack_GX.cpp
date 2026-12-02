#include "UndoStack_GX.h"

void UndoStack_GX::push(string type, const Contact_GX* contact) {
    if (contact == nullptr || (type != "ADD" && type != "DELETE")) return;
    Action_GX action;
    action.type = type;
    action.name = contact->getName();
    action.phone = contact->getPhone();
    action.email = contact->getEmail();
    actions.push(action);
}
bool UndoStack_GX::peek(Action_GX& action) const {
    if (actions.empty()) return false;
    action = actions.top();
    return true;
}
void UndoStack_GX::pop() {
    if (!actions.empty()) actions.pop();
}
bool UndoStack_GX::isEmpty() const {
    return actions.empty();
}
