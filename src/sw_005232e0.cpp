// 0x005232e0 MATCH flags=/O2 size=78
// Class and member names are guesses.
struct Pos {
    int x;
    int y;
};
struct Fields {
    int f4;
    int f8;
    Pos pos;
    // STAND-IN: Fields, members at +0x14, what is unknown
    int unknown_014[2];
    int f1c;
    int f20;
    // STAND-IN: Fields, members at +0x24, what is unknown
    int unknown_024;
    Fields() { f4 = 0; f1c = 0; f20 = 0; }
};
struct Node : public Fields {
    virtual void vf0();
};
struct S005232e0 {
    void fn_00442980(Node *);
    void fn_005232e0(Pos, int);
};

void S005232e0::fn_005232e0(Pos p, int c)
{
    Node *n = new Node;
    n->f8 = c;
    n->pos = p;
    n->f4 = 0x18;
    fn_00442980(n);
}
