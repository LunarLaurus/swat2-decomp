// 0x0040c850 MATCH flags=/O2 /MD /GX size=137
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: CDataObject * GetProperties(void); };
// Class and member names are guesses.
struct S0040c850;
struct C0040c8e0 {
    C0040c8e0(S0040c850 *, int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C0040c8e0, members at +0x0, what is unknown
    char unknown_000[0x20];
};
struct S0040c850 {
    int f0;
    int f4;
    int f8;
    int fc;
    C0040c8e0 *f10;
    // STAND-IN: S0040c850, members at +0x14, what is unknown
    char unknown_014[0xc];
    CGraphicalObject *f20;
    char f24;
    int f28;
    int f2c;
    void fn_0043ee40();
    void fn_0040c850();
};

void S0040c850::fn_0040c850()
{
    if (f24) {
        CDataObject *p = f20->GetProperties();
        if (p->GetByteProperty(0x2c, 0)) {
            f24 = 0;
            f10 = new C0040c8e0(this, f2c);
        }
    }
    fn_0043ee40();
}
