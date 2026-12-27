// 0x0051b620 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_0051b620@@YAXHH@Z" is 64 bytes, declared 105; DISTANCE order=34 size=41 slots=0 regs_local=1 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_0051ae10(void); };
struct S2 { int fn_00500ad0(int); };
S1 *fn_005272b0(int);
int __stdcall fn_005277d6(int);

void fn_0051b620(int p1, int p2)
{
    S1 *v0;
    S2 *v1;

L0051b620:
    v0 = fn_005272b0(0x40);
    if (!v0) {
        v1 = 0;
        goto L0051b658;
    }
L0051b64f:
    v1 = v0->fn_0051ae10();
L0051b658:
    fn_005277d6(p2);
    v1->fn_00500ad0(p1);
    return;
}
