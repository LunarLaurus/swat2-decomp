// 0x00487c90 MATCH flags=/O2 /MD /GX size=246
#define _AFXDLL
#include <afxwin.h>

// The names are guesses.
void fn_00487c90(CDC *pDC, int x, int y, int width, int height, UINT id)
{
    CBitmap bitmap;
    bitmap.LoadBitmap(id);
    CBrush brush(&bitmap);
    CBrush *old = pDC->SelectObject(&brush);
    PatBlt(pDC->m_hDC, x, y, width, height, PATCOPY);
    pDC->SelectObject(old);
    brush.DeleteObject();
    bitmap.DeleteObject();
}
