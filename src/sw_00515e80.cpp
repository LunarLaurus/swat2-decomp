// 0x00515e80 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_00515e80@@YGHHPAUS1@@@Z" is 48 bytes, declared 50; DISTANCE order=21 size=2 slots=0 regs_local=0 regs_eval=0 bytes=39
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_005cb420;
int __stdcall fn_005277d0(int);

int __stdcall fn_00515e80(int p1, S1 *p2)
{
    int v0;

    v0 = fn_005277d0((int)&g_005cb420);
    if (!v0) {
        p2->f0 = 0;
        return p1;
    }
    p2->f0 = v0 - 4;
    return p1;
}
