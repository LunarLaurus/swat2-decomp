// 0x004b8d60 OPEN flags=/O2 /MD /GX size=510
// OPEN: DIFFERENT byte 25 (address 0x004b8d79) differs; DISTANCE order=12 size=0 slots=0 regs_local=23 regs_eval=0 bytes=83
// OPEN: tried: hand-written; the object pointer and this sit in swapped registers.
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

class __declspec(dllimport) CGame {
public:
    int IsPlayerHost(void);
};
// Class and member names are guesses.
struct Game : public CGame {
    // STAND-IN: Game, members at +0x0, what is unknown
    char unknown_000[0x1b8];
    int f1b8;
    // STAND-IN: Game, members at +0x1bc, what is unknown
    char unknown_1bc[0x210];
    CObArray m_3cc;
    // STAND-IN: Game, members at +0x3e0, what is unknown
    char unknown_3e0[0x80];
    CObArray m_460;
    int f474;
};
extern Game *g_005d2fa0;
struct MainWindow : public CWnd {
    CString fn_004861b0();
};
struct C00446220 {
    C00446220();
    void fn_00445100(int);
    // STAND-IN: C00446220, members at +0x0, what is unknown
    char unknown_000[0xb0];
};
struct C00470860 : public CObject {
    C00470860();
    // STAND-IN: C00470860, members at +0x4, what is unknown
    char unknown_004[0x10];
    CString m_name;
    int f18;
    int f1c;
    int f20;
};
struct C004e49f0 : public CObject {
    C004e49f0();
    void fn_004e4d40(char *, int);
    void fn_004e4c90(char *, int, char *, int, char *, int, char *, int);
    // STAND-IN: C004e49f0, members at +0x4, what is unknown
    char unknown_004[0x1c0];
};
extern char g_005d28d8[];
extern char g_0058cc20[];
extern char g_005c27b0[];
extern char g_0058cc60[];
extern char g_0058cd90[];
void fn_00406520();

struct S004b8d60 {
    // STAND-IN: S004b8d60, members at +0x0, what is unknown
    char unknown_000[0x354];
    C00446220 *f354;
    // STAND-IN: S004b8d60, members at +0x358, what is unknown
    char unknown_358[0x94];
    C004e49f0 *f3ec;
    C00470860 *f3f0;
    int f3f4;
    void fn_0050c120();
    void fn_004b90a0();
    void fn_0050f7b0(const CTime &);
    void fn_00510390();
    void fn_004b8d60();
};

void S004b8d60::fn_004b8d60()
{
    if ((g_005d2fa0->f1b8 ? g_005d2fa0->IsPlayerHost() : 1) && g_005d2fa0->f474 != 1) {
        f354 = new C00446220;
        f354->fn_00445100(0x124);
        C00470860 *entry = new C00470860;
        entry->m_name = ((MainWindow *)AfxGetMainWnd())->fn_004861b0();
        entry->f18 = 8;
        entry->f1c = 0;
        f3f0 = entry;
        f3f4 = g_005d2fa0->m_3cc.Add(entry);
        C004e49f0 *panel = new C004e49f0;
        f3ec = panel;
        panel->fn_004e4d40(g_005d28d8, 4);
        panel->fn_004e4c90(g_0058cc20, 0x10, g_005c27b0, 0x173, g_0058cc60, 4, g_0058cd90, 0x43);
        g_005d2fa0->m_460.Add(panel);
        fn_0050c120();
        fn_004b90a0();
        fn_0050f7b0(CTime(1999, 1, 19, 11, 15, 0));
        fn_00510390();
        fn_00406520();
    }
}
