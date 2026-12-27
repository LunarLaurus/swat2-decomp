// 0x005107f0 OPEN flags=/O2 size=460
// OPEN: DIFFERENT size differs: the object's function "?fn_005107f0@S4@@QAEXXZ" is 288 bytes, declared 460; DISTANCE order=65 size=172 slots=0 regs_local=9 regs_eval=0 bytes=191
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_0051b7e0(void); int fn_0051bbd0(void); };
struct S2 { int fn_004890b0(void); };
struct S3 { int f0; };
struct S4 { int f0; int unk4[88]; S5 *f164; S5 *f168; int unk16c; int unk170; S5 *f174; S5 *f178; void fn_005107f0(void); };
struct S5 { virtual void vf0(void); virtual int vf1(int); int fn_00407a90(void); };
struct S6 { int unk0[58]; S5 *fe8; };
extern int g_00541b14;
extern int g_00541cb0;
extern int g_00541db0;
extern int g_00541ed0;
extern int g_00546288;
extern int g_00551a28;
S6 *fn_005027a0(void);
int fn_00527794(void);
int fn_00527890(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S4::fn_005107f0(void)
{
    S4 *v0;
    S5 *v1;
    S5 *v2;
    S5 *v3;
    S5 *v4;
    S1 *v5;
    S1 *v6;
    int v7;
    S3 *v8;
    S3 *v9;
    S3 *v10;
    S3 *v11;
    int v12;

L005107f0:
    v0 = this;
    this->f0 = (int)&g_00551a28;
    fn_00527890();
    fn_00527890();
    fn_00527890();
    v1 = this->f174;
    if (!v1) {
        goto L00510852;
    }
L0051084d:
    v1->fn_00407a90();
L00510852:
    v2 = this->f178;
    if (!v2) {
        goto L00510861;
    }
L0051085c:
    v2->fn_00407a90();
L00510861:
    v3 = this->f164;
    if (!v3) {
        goto L00510884;
    }
L00510871:
    if (!v3) {
        goto L0051087c;
    }
L00510875:
    v3->vf1(1);
L0051087c:
    this->f164 = 0;
    ReleaseCapture();
L00510884:
    v4 = this->f168;
    if (!v4) {
        goto L0051089d;
    }
L0051088e:
    v4->vf1(1);
    this->f168 = 0;
    ReleaseCapture();
L0051089d:
    v5 = (S1 *)((int)this + 0x138);
    v5->fn_0051bbd0();
    v6 = (S1 *)((int)this + 0x14c);
    v6->fn_0051bbd0();
    this->f174 = 0;
    this->f178 = 0;
    fn_005027a0()->fe8 = 0;
    ((S2 *)((int)this + 0x1c0))->fn_004890b0();
    fn_00527794();
    v6->fn_0051b7e0();
    v5->fn_0051b7e0();
    v7 = g_00541b14;
    ((int (*)(void))v7)();
    ((int (*)(void))v7)();
    ((int (*)(void))v7)();
    v8 = (S3 *)((int)this + 0xcc);
    v9 = v8;
    v8->f0 = (int)&g_00546288;
    fn_00527890();
    v8->f0 = (int)&g_00541ed0;
    v10 = (S3 *)((int)this + 0xc4);
    v9 = v10;
    v10->f0 = (int)&g_00546288;
    fn_00527890();
    v10->f0 = (int)&g_00541ed0;
    v11 = (S3 *)((int)this + 0xbc);
    v9 = v11;
    v11->f0 = (int)&g_00546288;
    fn_00527890();
    v11->f0 = (int)&g_00541ed0;
    ((int (*)(void))g_00541cb0)();
    return;
}
