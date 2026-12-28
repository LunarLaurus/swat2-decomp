// 0x004d19f0 MATCH flags=/O2 /MD /GX size=234
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct Game {
    // STAND-IN: Game, members at +0x0, what is unknown
    char unknown_000[0x1c8];
    int f1c8;
};
extern Game *g_005d2fa0;

struct S004d19f0 : public CWnd {
    BOOL fn_004d19f0(CDC *);
};

BOOL S004d19f0::fn_004d19f0(CDC *pDC)
{
    CBrush brush;
    if (g_005d2fa0->f1c8)
        brush.CreateSolidBrush(0x2452d2a);
    else
        brush.CreateSolidBrush(0x2213129);
    CBrush *oldBrush = pDC->SelectObject(&brush);
    CRect rect;
    GetClientRect(&rect);
    rect.InflateRect(1, 1);
    pDC->Rectangle(&rect);
    pDC->SelectObject(oldBrush);
    brush.DeleteObject();
    return TRUE;
}
