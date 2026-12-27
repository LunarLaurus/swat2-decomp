// 0x0041ff50 OPEN flags=/O2 size=137
// OPEN: DIFFERENT size differs: the object's function "?fn_0041ff50@S1@@QAEHXZ" is 112 bytes, declared 137; DISTANCE order=31 size=25 slots=0 regs_local=1 regs_eval=0 bytes=97
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S6 *f4; int unk8; S3 *fc; int fn_0041ff50(void); };
struct S2 { S3 *fn_004202e0(S6 *, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int f0; };
struct S5 { int f0; S2 *f4; int f8; int unkc; int unk10; };
struct S6 { int fn_00479ae0(int, S4 *, int, S5 *); };
S2 *fn_005272b0(int);

int S1::fn_0041ff50(void)
{
    S2 *v0;
    S3 *v1;
    S4 loc24;
    S5 loc20;

    this->f4->fn_00479ae0(0, &loc24, 0, &loc20);
    v0 = fn_005272b0(0x34);
    loc20.f4 = v0;
    if (v0) {
        v1 = v0->fn_004202e0(this->f4, 0, loc20.f0 - 1, loc24.f0);
    } else {
        v1 = 0;
    }
    this->fc = v1;
    return v1->vf5();
}
