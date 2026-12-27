// 0x00446490 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_00446490@S1@@QAEHXZ" is 48 bytes, declared 101; DISTANCE order=23 size=53 slots=0 regs_local=0 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00446490(void); };
struct S2 { int fn_00446220(void); };
S2 *fn_005272b0(int);

int S1::fn_00446490(void)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0xb0);
    if (v0) {
        v1 = v0->fn_00446220();
    } else {
        v1 = 0;
    }
    if (v1) {
        return v1 + 4;
    }
    return 0;
}
