// 0x004204d0 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_004204d0@S1@@QAEHXZ" is 96 bytes, declared 139; DISTANCE order=18 size=43 slots=0 regs_local=1 regs_eval=0 bytes=83
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S5 *f4; int unk8; int fc; int fn_004204d0(void); };
struct S2 { int fn_004202e0(S5 *, int, int, int); };
struct S3 { int f0; };
struct S4 { int f0; S2 *f4; int f8; int unkc; int unk10; };
struct S5 { int fn_00479ae0(int, S3 *, int, S4 *); };
S2 *fn_005272b0(int);

int S1::fn_004204d0(void)
{
    S2 *v0;
    int v1;
    S3 loc24;
    S4 loc20;

    this->f4->fn_00479ae0(0, &loc24, 0, &loc20);
    v0 = fn_005272b0(0x34);
    loc20.f4 = v0;
    if (v0) {
        v1 = v0->fn_004202e0(this->f4, 0, loc20.f0 - 1, loc24.f0);
        this->fc = v1;
        return v1;
    }
    this->fc = 0;
    return 0;
}
