// 0x0043ce10 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ce10@S1@@QAEHXZ" is 48 bytes, declared 101; DISTANCE order=21 size=53 slots=0 regs_local=1 regs_eval=0 bytes=37
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_0043ce10(void); };
struct S2 { int fn_0043cf40(S1 *, int); };
S2 *fn_005272b0(int);

int S1::fn_0043ce10(void)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x30);
    if (v0) {
        v1 = v0->fn_0043cf40(this, 0);
        this->f10 = v1;
        return v1;
    }
    this->f10 = 0;
    return 0;
}
