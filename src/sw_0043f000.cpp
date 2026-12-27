// 0x0043f000 OPEN flags=/O2 size=29
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f000@@YGHHPAUS1@@@Z" is 32 bytes, declared 29 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=17 size=3 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00575aa0;
int __stdcall fn_005277d0(int);

int __stdcall fn_0043f000(int p1, S1 *p2)
{
    p2->f0 = fn_005277d0((int)&g_00575aa0);
    return p1;
}
