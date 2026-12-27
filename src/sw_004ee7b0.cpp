// 0x004ee7b0 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_004ee7b0@S1@@QAEPAUS2@@XZ" is 48 bytes, declared 93; DISTANCE order=27 size=45 slots=0 regs_local=1 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_004ee7b0(void); };
struct S2 { int f0; int fn_004ffad0(void); };
extern int g_0054f978;
S2 *fn_005272b0(int);
int fn_005275d2(void);

S2 *S1::fn_004ee7b0(void)
{
    S2 *v0;

    v0 = fn_005272b0(0x50);
    if (!v0) {
        v0 = 0;
    } else {
        v0->fn_004ffad0();
        fn_005275d2();
        v0->f0 = (int)&g_0054f978;
    }
    return v0;
}
