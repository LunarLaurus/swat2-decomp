// 0x00411240 MATCH flags=/O2 /MD /GX size=185
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct Fields {
    int f4;
    int f8;
    int fc;
    int f10;
    // STAND-IN: Fields, members at +0x14, what is unknown
    int unknown_014[2];
    int f1c;
    int f20;
    // STAND-IN: Fields, members at +0x1c, what is unknown
    int unknown_024;
    Fields() { f4 = 0; f1c = 0; f20 = 0; }
};
struct Node : public Fields {
    virtual void vf0();
};
struct First {
    virtual void vf0();
};
struct Second {
    virtual void vg0();
};
struct Source : public First, public Second {
};
struct Factory {
    Source *fn_00442850();
};
struct B005164b0 {
    B005164b0();
    virtual void vh0();
    Factory *f4;
    Second *f8;
    // STAND-IN: B005164b0, members at +0xc, what is unknown
    char unknown_00c[0xc];
    Node *f18;
    static void __stdcall operator delete(void *);
};
struct C00542610 : public B005164b0 {
    virtual void vh0();
};
struct S00411240 {
    int f0;
    Factory *f4;
    // STAND-IN: S00411240, members at +0x8, what is unknown
    char unknown_008[0x14];
    int f1c;
    B005164b0 *fn_00411240();
};

B005164b0 *S00411240::fn_00411240()
{
    B005164b0 *a = new C00542610;
    Node *n = new Node;
    n->f4 = 0x13;
    n->f8 = 0x7f;
    n->f1c = f1c;
    n->f20 = 0;
    a->f4 = f4;
    a->f8 = f4->fn_00442850();
    a->f18 = n;
    return a;
}
