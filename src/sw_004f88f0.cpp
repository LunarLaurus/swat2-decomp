// 0x004f88f0 MATCH flags=/O2 size=76
// The names are guesses.
struct Node {
    // STAND-IN: Node, members at +0x0, what is unknown
    char unknown_000[0x80];
    int items[60];
    int count;
};
int fn_00401e70(Node *, int);

int fn_004f88f0(Node *node)
{
    for (int i = 0; i < node->count; i++)
        if (fn_00401e70(node, node->items[i]))
            return 1;
    return 0;
}
