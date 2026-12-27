// 0x004ffc80 OPEN flags=/O2 size=214
// OPEN: DIFFERENT size differs: the object's function "?fn_004ffc80@S1@@QAEHXZ" is 144 bytes, declared 214; DISTANCE order=16 size=70 slots=0 regs_local=2 regs_eval=2 bytes=112
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int unk4[212]; S5 *f354; int unk358[37]; S3 *f3ec; S3 *f3f0; int unk3f4; int unk3f8; int unk3fc; int unk400; int unk404; S4 *f408; S4 *f40c; int fn_004ffc80(void); int fn_0050bd60(void); };
struct S2 { int unk0[281]; int f464; int f468; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int fn_00470a60(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
extern int g_00550658;
extern S2 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S1::fn_004ffc80(void)
{
    S2 *v0;
    int v1;
    int v2;
    S2 *v4;
    int v5;
    S3 *v6;
    S4 *v8;
    S4 *v9;
    S5 *v10;

    this->f0 = (int)&g_00550658;
    v0 = g_005d2fa0;
    v1 = v0->f468;
    v2 = v1 - 1;
    while (v2 > -1) {
        v4 = g_005d2fa0;
        v5 = v4->f464;
        v6 = (S3 *)((int *)v5)[v2];
        if (v6 != this->f3ec) {
            if (v6 != this->f3f0) {
                goto L004ffcfd;
            }
        }
        if (v6) {
            v6->vf1(1);
        }
        fn_00527620(v2, 1);
L004ffcfd:
        v2 = v2 - 1;
    }
    v8 = this->f408;
    if (v8) {
        v8->fn_00470a60();
    }
    v9 = this->f40c;
    if (v9) {
        v9->fn_00470a60();
    }
    v10 = this->f354;
    if (v10) {
        ((int (__stdcall *)(int))v10->f4->f4)(1);
    }
    return this->fn_0050bd60();
}
