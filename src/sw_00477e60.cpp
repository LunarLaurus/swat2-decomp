// 0x00477e60 OPEN flags=/O2 size=223
// OPEN: DIFFERENT size differs: the object's function "?fn_00477e60@S2@@QAEHXZ" is 160 bytes, declared 223; DISTANCE order=18 size=63 slots=0 regs_local=1 regs_eval=2 bytes=102
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4[212]; int f354; int unk358[41]; S4 *f3fc; S4 *f400; S4 *f404; S4 *f408; int fn_00477e60(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S5 *f464; int f468; };
struct S4 { int fn_00470a60(void); };
struct S5 { S6 *f0; };
struct S6 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00549780;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S2::fn_00477e60(void)
{
    S3 *v0;

    this->f0 = (int)&g_00549780;
    if (g_005d2fa0->f468) {
        v0 = g_005d2fa0;
        for (;;) {
            if (!v0->f464->f0) {
                goto L00477eb2;
            }
            v0->f464->f0->vf1(1);
            v0 = g_005d2fa0;
L00477eb2:
            fn_00527620(0, 1);
            if (g_005d2fa0->f468 == 0) {
                break;
            }
            v0 = g_005d2fa0;
        }
    }
    if (this->f354) {
        ((S1 *)(this->f354 + 4))->vf1(1);
    }
    if (this->f3fc) {
        this->f3fc->fn_00470a60();
    }
    if (this->f400) {
        this->f400->fn_00470a60();
    }
    if (this->f404) {
        this->f404->fn_00470a60();
    }
    if (this->f408) {
        this->f408->fn_00470a60();
    }
    return this->fn_0050bd60();
}
