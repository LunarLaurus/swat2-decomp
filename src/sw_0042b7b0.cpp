// 0x0042b7b0 MATCH flags=/O2 /MD /GX size=137
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: CDataObject * GetProperties(void); };
// Class and member names are guesses.
struct S0042b7b0;
struct C0042b840 {
    C0042b840(S0042b7b0 *, int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C0042b840, members at +0x0, what is unknown
    char unknown_000[0x20];
};
struct S0042b7b0 {
    int f0;
    int f4;
    int f8;
    int fc;
    C0042b840 *f10;
    // STAND-IN: S0042b7b0, members at +0x14, what is unknown
    char unknown_014[0xc];
    CGraphicalObject *f20;
    int f24;
    char f28_flag;
    int f2c;
    void fn_0043ee40();
    void fn_0042b7b0();
};

void S0042b7b0::fn_0042b7b0()
{
    if (f28_flag) {
        CDataObject *p = f20->GetProperties();
        if (p->GetByteProperty(0x2c, 0)) {
            f28_flag = 0;
            f10 = new C0042b840(this, f2c);
        }
    }
    fn_0043ee40();
}
