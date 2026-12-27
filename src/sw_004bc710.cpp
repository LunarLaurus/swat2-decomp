// 0x004bc710 OPEN flags=/O2 size=192
// OPEN: DIFFERENT size differs: the object's function "?fn_004bc710@S1@@QAEXXZ" is 128 bytes, declared 192; DISTANCE order=28 size=64 slots=0 regs_local=1 regs_eval=4 bytes=98
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int unk4[154]; S3 *f26c; int unk270[57]; S4 *f354; void fn_004bc710(void); int fn_0050bd60(void); };
struct S2 { int unk0[281]; S5 *f464; int f468; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int unk0; S6 *f4; };
struct S5 { S7 *f0; };
struct S6 { int unk0; int f4; };
struct S7 { virtual void vf0(void); virtual int vf1(int); };
extern int g_0054da18;
extern S2 *g_005d2fa0;
int __stdcall fn_00527620(int, int);
int fn_005277f4(void);

void S1::fn_004bc710(void)
{
    S2 *v0;

    this->f0 = (int)&g_0054da18;
    while (g_005d2fa0->f468 != 0) {
        v0 = g_005d2fa0;
        if (!v0->f464->f0) {
            goto L004bc762;
        }
        v0->f464->f0->vf1(1);
        v0 = g_005d2fa0;
L004bc762:
        fn_00527620(0, 1);
    }
    fn_005277f4();
    if (this->f26c) {
        this->f26c->vf1(1);
    }
    if (this->f354) {
        ((int (__stdcall *)(int))this->f354->f4->f4)(1);
    }
    this->fn_0050bd60();
}
