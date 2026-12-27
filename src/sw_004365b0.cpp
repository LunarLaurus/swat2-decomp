// 0x004365b0 OPEN flags=/O2 size=103
// OPEN: DIFFERENT size differs: the object's function "?fn_004365b0@S1@@QAEHXZ" is 48 bytes, declared 103; DISTANCE order=19 size=55 slots=0 regs_local=1 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_004365b0(void); };
struct S2 { int fn_00436d90(S1 *, int, int); };
S2 *fn_005272b0(int);

int S1::fn_004365b0(void)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x24);
    if (v0) {
        v1 = v0->fn_00436d90(this, 0, 1);
        this->f10 = v1;
        return v1;
    }
    this->f10 = 0;
    return 0;
}
