// 0x0045d190 MATCH flags=/O2 size=56
#include <windows.h>

// The class name is a guess. m_hWnd is where MFC's CWnd keeps it.
struct C_0045d190 {
    // STAND-IN: C_0045d190, members before the window handle at +0x0, unknown
    char unknown0[0x20];
    HWND m_hWnd;
    void fn_0045d190();
};

void C_0045d190::fn_0045d190()
{
    RECT r;
    r.left = 65;
    r.top = 30;
    r.right = 140;
    r.bottom = 40;
    InvalidateRect(m_hWnd, &r, TRUE);
}
