// 0x00499610 MATCH flags=/O2 /MD /GX size=459
#define _AFXDLL
#include <afxwin.h>

class __declspec(dllimport) CGame {
public:
    DWORD GetPlayerID(void);
};
// Class and member names are guesses.
struct Unit {
    // STAND-IN: Unit, members at +0x0, what is unknown
    char unknown_000[0x4c];
    int *f4c;
    int f50;
    // STAND-IN: Unit, members at +0x54, what is unknown
    char unknown_054[8];
    int f5c;
};
struct Player {
    // STAND-IN: Player, members at +0x0, what is unknown
    char unknown_000[0x20];
    DWORD f20;
};
struct Game : public CGame {
    // STAND-IN: Game, members at +0x0, what is unknown
    char unknown_000[0x1c8];
    int f1c8;
    Unit *fn_00507310(int);
};
extern Game *g_005d2fa0;
struct View : public CWnd {
    void fn_00480c70();
    void fn_00480990(Unit *);
};
struct S00499610 : public CWnd {
    // STAND-IN: S00499610, members at +0x40, what is unknown
    char unknown_040[0x1b0];
    View m_view;
    // STAND-IN: S00499610, members after the view, what is unknown
    char unknown_230[0x10];
    int f240;
    // STAND-IN: S00499610, members at +0x244, what is unknown
    char unknown_244[0x1c4];
    CWnd m_408;
    // STAND-IN: S00499610, members at +0x448, what is unknown
    char unknown_448[0x820];
    CWnd m_c68;
    // STAND-IN: S00499610, members at +0xca8, what is unknown
    char unknown_ca8[0x100];
    CWnd m_da8;
    // STAND-IN: S00499610, members at +0xde8, what is unknown
    char unknown_de8[0x2b4];
    CComboBox m_combo;
    // STAND-IN: S00499610, members at +0x10dc, what is unknown
    char unknown_10dc[0xd4];
    int f11b0;
    int f11b4;
    int f11b8;
    int f11bc;
    void fn_00494a70();
    int fn_00497d50(int);
    void fn_0049cc20();
    void fn_0049d240();
    void fn_0049d5d0();
    void fn_004a5730();
    void fn_004a6390();
    void fn_004a6400(CDC *);
    void fn_004a6960();
    void fn_004a69b0();
    void fn_004a6ad0();
    void fn_00499610();
};

void S00499610::fn_00499610()
{
    LockWindowUpdate();
    fn_00494a70();
    f11b0 = 7;
    fn_004a69b0();
    fn_004a6ad0();
    fn_004a6390();
    fn_004a6960();
    f11b4 = fn_00497d50(7);
    if (f11b4 != -1) {
        CDC *dc = GetDC();
        fn_004a6400(dc);
        ReleaseDC(dc);
        Player *player = (Player *)m_combo.GetItemData(m_combo.GetCurSel());
        if (g_005d2fa0->GetPlayerID() == player->f20 && f11bc != 3)
            m_c68.ShowWindow(SW_SHOW);
        if (g_005d2fa0->f1c8)
            fn_0049cc20();
        else
            fn_0049d240();
        Unit *unit = g_005d2fa0->fn_00507310(f11b4);
        m_view.fn_00480c70();
        m_view.fn_00480990(unit);
        if (f11bc == 3) {
            m_c68.ShowWindow(SW_HIDE);
            if (!unit->f5c && unit->f50)
                unit->f5c = *unit->f4c;
            f240 = unit->f5c;
        }
        m_view.Invalidate();
        m_408.ShowWindow(SW_SHOW);
    } else {
        m_da8.ShowWindow(SW_SHOW);
        m_c68.ShowWindow(SW_HIDE);
        m_408.ShowWindow(SW_HIDE);
        fn_0049d5d0();
        if (f11bc == 3)
            fn_004a5730();
    }
    SetFocus();
    UnlockWindowUpdate();
}
