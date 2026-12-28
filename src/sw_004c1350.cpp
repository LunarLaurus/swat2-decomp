// 0x004c1350 OPEN flags=/O2 /MD /GX size=318
// OPEN: DIFFERENT size differs: the object's function "?fn_004c1350@@YGHHPAUThing@@@Z" is 304 bytes, declared 318; DISTANCE order=47 size=14 slots=0 regs_local=20 regs_eval=1 bytes=198
// OPEN: tried: hand-written; 14 bytes short, one return block is not duplicated.
#define _AFXDLL
#define _MBCS
#include <afx.h>

__declspec(dllimport) int IsNetGame(void);
class __declspec(dllimport) CGame {
public:
    int IsPlayerHost(void);
};
// Class and member names are guesses.
struct Thing {
    virtual void vf0(void);
    virtual void vf1(void);
    virtual void vf2(void);
    virtual void vf3(void);
    virtual void vf4(void);
    virtual int GetType(void);
    // STAND-IN: Thing, member at +0x4, what is unknown
    char unknown_004[4];
    CString m_name;
    // STAND-IN: Thing, members at +0xc, what is unknown
    char unknown_00c[0x18];
    int f24;
};
extern CGame *g_005d2fa0;
int fn_0048f670(Thing *, int);
int fn_0048f8c0(Thing *, const char *, const char *, int, int, int);

int __stdcall fn_004c1350(int, Thing *p)
{
    if (p->GetType() == 0x16) {
        BOOL b = p->m_name.Mid(0, p->m_name.GetLength() - 1) == CString("CopCar");
        if (b) {
            if (IsNetGame()) {
                if (g_005d2fa0->IsPlayerHost())
                    fn_0048f8c0(p, "48copcar", "48copcrx", p->f24, 0, 0xe);
            } else
                fn_0048f8c0(p, "48copcar", "48copcrx", p->f24, 0, 0xe);
        } else {
            if (!IsNetGame() || g_005d2fa0->IsPlayerHost())
                fn_0048f670(p, 0x14);
        }
    }
    return 0;
}
