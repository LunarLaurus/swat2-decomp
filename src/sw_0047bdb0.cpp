// 0x0047bdb0 OPEN flags=/O2 size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_0047bdb0@S2@@QAEHXZ" is 144 bytes, declared 208; DISTANCE order=17 size=64 slots=0 regs_local=1 regs_eval=2 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4[212]; int f354; int unk358[40]; S6 *f3f8; S6 *f3fc; S6 *f400; int fn_0047bdb0(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00470a60(void); };
extern int g_00549a90;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S2::fn_0047bdb0(void)
{
    S4 *v2;
    S5 *v3;
    S3 *v5;
    int v6;
    S6 *v7;
    S6 *v8;
    S6 *v9;

    this->f0 = (int)&g_00549a90;
    v5 = g_005d2fa0;
    if (v5->f468) {
        for (;;) {
            v2 = v5->f464;
            v3 = v2->f0;
            if (!v3) {
                goto L0047be02;
            }
            v3->vf1(1);
            v5 = g_005d2fa0;
L0047be02:
            fn_00527620(0, 1);
            v5 = g_005d2fa0;
            if (v5->f468 == 0) {
                break;
            }
        }
    }
    v6 = this->f354;
    if (v6) {
        ((S1 *)(v6 + 4))->vf1(1);
    }
    v7 = this->f3f8;
    if (v7) {
        v7->fn_00470a60();
    }
    v8 = this->f3fc;
    if (v8) {
        v8->fn_00470a60();
    }
    v9 = this->f400;
    if (v9) {
        v9->fn_00470a60();
    }
    return this->fn_0050bd60();
}
