// 0x00515e80 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_00515e80@@YGXHPAUS1@@@Z" is 48 bytes, declared 50; DISTANCE order=7 size=2 slots=0 regs_local=4 regs_eval=1 bytes=35
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_005cb420;
int __stdcall fn_005277d0(int);

void __stdcall fn_00515e80(int p1, S1 *p2)
{
    int *v1;
    int v0 = fn_005277d0((int)0);

    v1 = &g_005cb420;
    if (fn_005277d0((int)&g_005cb420)) {
        p2->f0 = v0 - 4;
        return;
    }
    p2->f0 = v0;
}
