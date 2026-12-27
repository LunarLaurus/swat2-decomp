// 0x0043fc50 MATCH flags=/O2 size=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[116]; S2 *f1d0; S2 *fn_0043fc50(void); S2 *fn_00442980(S3 *); };
struct S2 { int unk0[16]; int f40; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00541d94;
extern int g_00542428;
S3 *fn_005272b0(int);

S2 *S1::fn_0043fc50(void)
{
    S2 *v0;
    S3 *v1;

    ((int (*)(void))g_00541d94)();
    if ((v0 = this->f1d0)->f40 != 5) {
        if (v1 = fn_005272b0(0x28)) {
            v1->f4 = 0;
            v1->f1c = 0;
            v1->f20 = 0;
            v1->f0 = (int)&g_00542428;
        } else {
            v1 = 0;
        }
        v1->f4 = 0x35;
        v1->f8 = 0xfa;
        v0 = this->fn_00442980(v1);
    }
    return v0;
}
