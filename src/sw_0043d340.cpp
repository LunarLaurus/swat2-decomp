// 0x0043d340 OPEN flags=/O2 size=188
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d340@S1@@QAEPAU1@PAUS2@@@Z" is 144 bytes, declared 188; DISTANCE order=39 size=44 slots=0 regs_local=1 regs_eval=0 bytes=106
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; S1 *fn_0043d340(S2 *); int fn_0043eda0(S2 *); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407c40(int); int fn_00407d80(int); };
struct S4 { int unk0[71]; int f11c; S3 *f120; };
extern int g_00545d98;
extern int g_00545da0;
extern int g_00575a2c;
S2 *fn_005272b0(int);

S1 *S1::fn_0043d340(S2 *p1)
{
    S2 *v0;
    S3 *v1;

    this->fn_0043eda0(p1);
    this->f0 = (int)&g_00545da0;
    this->f4 = (int)&g_00545d98;
    this->f8->f11c = 0;
    v0 = fn_005272b0(0x80);
    p1 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_00575a2c, 1, 0, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    this->f8->f120 = v1;
    this->f8->f120->fn_00407d80(4);
    this->f8->f120->fn_00407c40(1);
    this->f1c = 0;
    return this;
}
