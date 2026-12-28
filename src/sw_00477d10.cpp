// 0x00477d10 MATCH flags=/O2 size=41
#include <windows.h>

// The structure name is a guess.
struct S_00477d10 {
    // STAND-IN: S_00477d10, members before the device context at +0x0, unknown
    char unknown0[8];
    HDC hdc;
};

int fn_00477d10(S_00477d10 *s, int lines)
{
    TEXTMETRICA tm;
    GetTextMetricsA(s->hdc, &tm);
    return (tm.tmHeight + tm.tmExternalLeading) * lines;
}
