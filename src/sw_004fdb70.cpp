// 0x004fdb70 MATCH flags=/O2 /MD /GX size=175
#define _AFXDLL
#include <afx.h>
#include <afxcoll.h>

// The names are guesses.
int fn_00401250(CPtrArray *, int);
int fn_00401fb0(void *, void *);

int fn_004fdb70(void *node)
{
    CPtrArray found;
    if (fn_00401250(&found, 1))
        for (int i = 0; i < found.GetSize(); i++)
            if (fn_00401fb0(node, found[i]))
                return 1;
    return 0;
}
