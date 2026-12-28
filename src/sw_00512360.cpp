// 0x00512360 MATCH flags=/O2 /MD /GX size=277
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct Game {
    // STAND-IN: Game, members at +0x0, what is unknown
    char unknown_000[0x1c8];
    int f1c8;
};
extern Game *g_005d2fa0;
extern HPALETTE g_005d2f9c;

struct S00512360 : public CWnd {
    BOOL fn_00512360(CDC *);
};

BOOL S00512360::fn_00512360(CDC *pDC)
{
    CBrush brush;
    if (g_005d2fa0->f1c8)
        brush.CreateSolidBrush(0x2452d2a);
    else
        brush.CreateSolidBrush(0x2213129);
    CPalette *oldPalette = pDC->SelectPalette(CPalette::FromHandle(g_005d2f9c), FALSE);
    pDC->RealizePalette();
    CBrush *oldBrush = pDC->SelectObject(&brush);
    CRect rect;
    GetClientRect(&rect);
    rect.InflateRect(1, 1);
    pDC->Rectangle(&rect);
    pDC->SelectObject(oldBrush);
    brush.DeleteObject();
    pDC->SelectPalette(oldPalette, FALSE);
    return TRUE;
}
