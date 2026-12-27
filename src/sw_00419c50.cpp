// 0x00419c50 OPEN flags=/O2 size=98
// OPEN: DIFFERENT size differs: the object's function "?fn_00419c50@S1@@QAEXH@Z" is 64 bytes, declared 98; DISTANCE order=23 size=34 slots=0 regs_local=1 regs_eval=0 bytes=51
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[61]; int ff4; void fn_00419c50(int); };
struct S2 { int fn_00482290(int, int, int); };
extern int g_005844b0;
S2 *fn_005272b0(int);

void S1::fn_00419c50(int p1)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x18);
    if (v0) {
        v1 = v0->fn_00482290(p1, 0, (int)&g_005844b0);
        goto L00419c9a;
    }
    v1 = 0;
L00419c9a:
    this->ff4 = v1;
}
