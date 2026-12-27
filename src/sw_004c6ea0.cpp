// 0x004c6ea0 OPEN flags=/O2 size=178
// OPEN: DIFFERENT size differs: the object's function "?fn_004c6ea0@S2@@QAEHXZ" is 112 bytes, declared 178; DISTANCE order=19 size=66 slots=0 regs_local=1 regs_eval=2 bytes=84
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(void); };
struct S2 { int f0; int unk4[212]; int f354; int unk358[42]; S6 *f400; int fn_004c6ea0(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00470a60(void); };
extern int g_0054df10;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S2::fn_004c6ea0(void)
{
    S4 *v2;
    S5 *v3;
    S3 *v5;
    S6 *v6;
    int v7;

    this->f0 = (int)&g_0054df10;
    v5 = g_005d2fa0;
    while (v5->f468 != 0) {
        v2 = v5->f464;
        v3 = v2->f0;
        if (!v3) {
        } else {
            v3->vf1(1);
            v5 = g_005d2fa0;
        }
        fn_00527620(0, 1);
        v5 = g_005d2fa0;
    }
    v6 = this->f400;
    if (v6) {
        v6->fn_00470a60();
    }
    v7 = this->f354;
    if (v7) {
        ((S1 *)(v7 + 4))->vf1();
    }
    return this->fn_0050bd60();
}
