// 0x004fd5b0 MATCH flags=/O2 /MD /GX size=174
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// Names are guesses.
int fn_00401250(CPtrArray *, int);
int fn_00401fb0(int, void *);

int fn_004fd5b0(int a)
{
    CPtrArray list;
    if (fn_00401250(&list, 0)) {
        for (int i = 0; i < list.GetSize(); i++)
            if (fn_00401fb0(a, list[i]))
                return 1;
    }
    return 0;
}
