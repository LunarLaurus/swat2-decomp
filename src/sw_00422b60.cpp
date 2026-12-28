// 0x00422b60 MATCH flags=/O2 /MD /GX size=239
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S00422b60;
struct Node {
    int f0;
    static void __stdcall operator delete(void *);
};
struct C00426900 : public Node {
    C00426900(int, int, int);
    // STAND-IN: C00426900, members at +0x4, what is unknown
    char unknown_004[0x38];
};
struct C00422c50 : public Node {
    C00422c50(S00422b60 *, int);
    // STAND-IN: C00422c50, members at +0x4, what is unknown
    char unknown_004[0x18];
};
struct C0043f260 : public Node {
    C0043f260(S00422b60 *, Node *, Node *);
    // STAND-IN: C0043f260, members at +0x4, what is unknown
    char unknown_004[0x14];
};
struct S00422b60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    int f4;
    int f8;
    int fc;
    C0043f260 *f10;
    // STAND-IN: S00422b60, members at +0x14, what is unknown
    char unknown_014[8];
    int f1c;
    int f20;
    int f24;
    void fn_00422b60();
};

void S00422b60::fn_00422b60()
{
    f10 = new C0043f260(this, new C00426900(f8, f1c, 0x30),
        new C00422c50(this, f1c));
    vf6();
}
