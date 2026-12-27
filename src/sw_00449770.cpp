// 0x00449770 OPEN flags=/O2 size=333
// OPEN: DIFFERENT size differs: the object's function "?fn_00449770@S2@@QAEXXZ" is 256 bytes, declared 333; DISTANCE order=36 size=77 slots=0 regs_local=2 regs_eval=0 bytes=182
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int f0; int unk4[27]; int f70; int f74; int f78; int f7c; int f80; int unk84; int f88; int unk8c[22]; int fe4; int fe8; int fec; unsigned char ff0; void fn_00449770(void); };
struct S3 { int fn_00407530(int, int, int, int, int, int, int, int); };
extern int g_00547590;
extern int g_00577610;
extern int g_00577624;
extern int g_00577638;
extern S2 *g_005d23dc;
S3 *fn_005272b0(int);
int __stdcall fn_005278cc(int);
int fn_00527afa(void);

void S2::fn_00449770(void)
{
    S2 *v0;
    int v1;
    S1 *v2;
    int v3;
    int v7;
    S3 *v8;
    int v9;
    int v11;

    v0 = this;
    fn_00527afa();
    v1 = 0;
    fn_005278cc(0xa);
    this->f0 = (int)&g_00547590;
    this->f7c = 0;
    this->f80 = 0;
    this->f88 = 0;
    this->fe4 = 0;
    this->fe8 = 1;
    this->fec = 0;
    v2 = (S1 *)((int)this + 0x8c);
    v3 = 7;
    for (;;) {
        v2->f1c = 0;
        v2->f0 = 0xd;
        v3 -= 1;
        if (v3 == 0) {
            break;
        }
        v2 = (S1 *)((int)v2 + 4);
    }
    this->ff0 = 0;
    v8 = fn_005272b0(0x80);
    if (v8) {
        v7 = v8->fn_00407530((int)&g_00577638, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v7 = 0;
    }
    this->f70 = v7;
    v8 = fn_005272b0(0x80);
    if (v8) {
        v9 = v8->fn_00407530((int)&g_00577624, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v9 = 0;
    }
    this->f74 = v9;
    v8 = fn_005272b0(0x80);
    if (v8) {
        v11 = v8->fn_00407530((int)&g_00577610, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v11 = 0;
    }
    this->f78 = v11;
    g_005d23dc = this;
}
