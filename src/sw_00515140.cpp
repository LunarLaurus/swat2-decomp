// 0x00515140 OPEN flags=/O2 size=281
// OPEN: DIFFERENT size differs: the object's function "?fn_00515140@S2@@QAEHXZ" is 272 bytes, declared 281; DISTANCE order=8 size=9 slots=0 regs_local=0 regs_eval=0 bytes=190
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00489120(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[29]; S3 *f98; int unk9c[34]; S3 *f124; S3 *f128; int f12c; int unk130[12]; S3 *f160; S3 *f164; S3 *f168; S3 *f16c; S3 *f170; S3 *f174; S3 *f178; S3 *f17c; S3 *f180; int fn_00514ce0(int); int fn_00515140(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); int fn_00407a90(void); };
struct S4 { int unk0[17]; S3 *f44; };
struct S5 { int unk0[126]; S3 *f1f8; S3 *f1fc; };
extern int g_00541d54;
extern int g_00541db0;
extern S4 *g_005d25d4;
S5 *fn_004826d0(void);
int fn_005027a0(void);
int __stdcall fn_00502990(S2 *, int);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(S3 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

int S2::fn_00515140(void)
{
    S3 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;

    v0 = this->f164;
    if (!v0) {
        goto L0051516a;
    }
    if (!v0) {
        goto L00515162;
    }
    v0->vf1(1);
L00515162:
    this->f164 = 0;
    ReleaseCapture();
L0051516a:
    v1 = this->f168;
    if (v1) {
        v1->vf1(1);
        this->f168 = 0;
        ReleaseCapture();
    }
    v2 = this->f174;
    this->f124 = 0;
    this->f128 = 0;
    this->f12c = 0x5477c;
    this->f164 = 0;
    this->f168 = 0;
    this->f160 = 0;
    if (!v2) {
        goto L005151ba;
    }
    v2->fn_00407a90();
L005151ba:
    v3 = this->f178;
    if (v3) {
        v3->fn_00407a90();
    }
    this->f174 = 0;
    this->f180 = 0;
    this->f16c = 0;
    this->f178 = 0;
    fn_004826d0()->f1f8 = 0;
    fn_004826d0()->f1fc = 0;
    this->f17c = 0;
    this->f170 = 0;
    ((int (*)(void))g_00541d54)();
    fn_00527a34(GetParent(this->f20));
    fn_00527a3a(0);
    fn_005027a0();
    fn_00502990(this, 1);
    g_005d25d4->f44 = 0;
    this->fn_00514ce0(1);
    this->f98 = 0;
    return ((S1 *)((int)this + 0x1c0))->fn_00489120();
}
