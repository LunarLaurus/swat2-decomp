// 0x004fec50 MATCH flags=/O2 /MD /GX size=171
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// Names are guesses.
int fn_00401250(CPtrArray *, int);
struct Thing {
    // STAND-IN: Thing, flag at +0x14c, members before it unknown
    char unknown_000[0x14c];
    char f14c;
};

int fn_004fec50()
{
    CPtrArray list;
    if (fn_00401250(&list, 0xe)) {
        for (int i = 0; i < list.GetSize(); i++)
            if (((Thing *)list[i])->f14c)
                return 1;
    }
    return 0;
}
