// 0x004ee160 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_004ee160@S1@@QAEPAUS2@@XZ" is 48 bytes, declared 107; DISTANCE order=17 size=59 slots=0 regs_local=1 regs_eval=0 bytes=35
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_004ee160(void); };
struct S2 { int f0; int unk4[14]; int f3c; int fn_004ffad0(void); };
extern int g_0054f958;
S2 *fn_005272b0(int);

S2 *S1::fn_004ee160(void)
{
    S2 *v0;

    v0 = fn_005272b0(0x44);
    if (v0) {
        v0->fn_004ffad0();
        v0->f3c = 0;
        v0->f0 = (int)&g_0054f958;
        return v0;
    }
    return 0;
}
