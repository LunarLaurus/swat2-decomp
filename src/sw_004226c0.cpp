// 0x004226c0 MATCH flags=/O2 /MD /GX size=239
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S004226c0;
struct Node {
    int f0;
    static void __stdcall operator delete(void *);
};
struct C00426900 : public Node {
    C00426900(int, int, int);
    // STAND-IN: C00426900, members at +0x4, what is unknown
    char unknown_004[0x38];
};
struct C004227b0 : public Node {
    C004227b0(S004226c0 *, int);
    // STAND-IN: C004227b0, members at +0x4, what is unknown
    char unknown_004[0x2c];
};
struct C0043f260 : public Node {
    C0043f260(S004226c0 *, Node *, Node *);
    // STAND-IN: C0043f260, members at +0x4, what is unknown
    char unknown_004[0x14];
};
struct S004226c0 {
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
    // STAND-IN: S004226c0, members at +0x14, what is unknown
    char unknown_014[8];
    int f1c;
    int f20;
    int f24;
    void fn_004226c0();
};

void S004226c0::fn_004226c0()
{
    f10 = new C0043f260(this, new C00426900(f8, f1c, 0x30),
        new C004227b0(this, f1c));
    vf6();
}
