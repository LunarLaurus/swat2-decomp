// 0x004f86d0 MATCH flags=/O2 size=76
// The names are guesses.
struct Node {
    // STAND-IN: Node, members at +0x0, what is unknown
    char unknown_000[0x80];
    int items[60];
    int count;
};
int fn_00401d50(Node *, int);

int fn_004f86d0(Node *node)
{
    for (int i = 0; i < node->count; i++)
        if (fn_00401d50(node, node->items[i]))
            return 1;
    return 0;
}
