// 0x004d2e50 MATCH flags=/O2 /MD size=459
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// The class and member names are guesses. The window calls are MFC's.
struct C_004d2e50 : public CWnd {
    // STAND-IN: C_004d2e50, members after CWnd at +0x40, unknown
    char unknown40[0x1f4 - 0x40];
    CWnd *child1f4, *child1f8, *child1fc, *child200, *child204;
    void fn_004d2e50();
};

void C_004d2e50::fn_004d2e50()
{
    RECT inner;
    RECT outer;
    GetClientRect(&outer);
    child1f8->GetClientRect(&inner);
    child1f8->SetWindowPos(NULL, outer.right / 2 - inner.right / 2, (outer.bottom / 2 - inner.bottom / 2) + 60, 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW | SWP_DRAWFRAME);
    child1f4->GetClientRect(&inner);
    child1f4->SetWindowPos(NULL, outer.right / 2 - inner.right / 2, (outer.bottom / 2 - inner.bottom / 2) + 90, 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW | SWP_DRAWFRAME);
    child1fc->GetClientRect(&inner);
    child1fc->SetWindowPos(NULL, outer.right / 2 - inner.right / 2, (outer.bottom / 2 - inner.bottom / 2) + 120, 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW | SWP_DRAWFRAME);
    child200->GetClientRect(&inner);
    child200->SetWindowPos(NULL, outer.right / 2 - inner.right / 2, (outer.bottom / 2 - inner.bottom / 2) + 150, 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW | SWP_DRAWFRAME);
    child204->GetClientRect(&inner);
    child204->SetWindowPos(NULL, outer.right / 2 - inner.right / 2, (outer.bottom / 2 - inner.bottom / 2) + 180, 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW | SWP_DRAWFRAME);
}
