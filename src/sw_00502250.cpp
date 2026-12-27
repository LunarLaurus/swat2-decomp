// 0x00502250 OPEN flags=/O2 size=973
// OPEN: DIFFERENT size differs: the object's function "?fn_00502250@S3@@QAEHXZ" is 784 bytes, declared 973; DISTANCE order=91 size=189 slots=0 regs_local=4 regs_eval=0 bytes=496
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int f2c; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; int unk24[21]; int f78; int unk7c[19]; int fc8; int fcc; int fd0; int fd4; int fd8; int fdc; int fe0; int fn_00502250(void); };
struct S4 { S5 *fn_004826f0(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual int vf48(int, int, int, int); int unk4[138]; int f22c; int f230; };
extern int g_00541298;
extern int g_00541c40;
extern int g_00541dd0;
extern int g_005467c8;
extern int g_00546c58;
extern int g_00546e58;
extern int g_00547c00;
extern int g_00547e08;
extern int g_00548148;
extern int g_00548238;
extern int g_005497e0;
extern int g_0054a718;
extern int g_0054ac98;
extern int g_0054b1a8;
extern int g_0054b258;
extern int g_0054be50;
extern int g_0054bf40;
extern int g_00550d40;
extern int g_00551870;
extern int g_00572a44;
extern int g_0058593c;
extern int g_00585ba0;
extern int g_005c8898;
extern int g_005c8948;
int fn_004d1dc0(int);
S4 *fn_005272b0(int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527a5e(int, int, int);
int __stdcall fn_00527b60(int);
int fn_00528082(void);
int fn_0052808e(void);
int __stdcall fn_0052809a(int);
int __stdcall fn_005280a0(int, int, int, int);
int __stdcall fn_005280a6(int);
int fn_005280ac(void);
int __stdcall fn_005280b2(S1 *);
extern "C" __declspec(dllimport) int GetDesktopWindow(void);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int);
extern "C" __declspec(dllimport) int srand(int);
extern "C" __declspec(dllimport) int time(int);

int S3::fn_00502250(void)
{
    int v2;
    int v4;
    int v6;
    int v8;
    int v10;
    S4 *v11;
    int v12;
    int v14;
    S5 *v16;
    int v17;
    int v18;
    int v19;
    S2 *v20;
    int v21;
    int v22;
    S1 loc48;

    fn_00528082();
    fn_005280b2(&loc48);
    fn_004d1dc0(loc48.f4);
    loc48.f2c = -1;
    fn_0052808e();
    srand(time(0));
    fn_005280ac();
    fn_005280a6(4);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v2 = fn_005280a0(0x81, (int)&g_00550d40, (int)&g_005467c8, (int)&g_00551870);
    } else {
        v2 = 0;
    }
    loc48.f2c = -1;
    this->fd8 = v2;
    fn_0052809a(v2);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v4 = fn_005280a0(0x83, (int)&g_005497e0, (int)&g_0054b1a8, (int)&g_00547c00);
    } else {
        v4 = 0;
    }
    loc48.f2c = -1;
    this->fc8 = v4;
    fn_0052809a(v4);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v6 = fn_005280a0(0x82, (int)&g_00550d40, (int)&g_00546c58, (int)&g_00546e58);
    } else {
        v6 = 0;
    }
    loc48.f2c = -1;
    this->fcc = v6;
    fn_0052809a(v6);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v8 = fn_005280a0(0x84, (int)&g_0054be50, (int)&g_0054b1a8, (int)&g_0054bf40);
    } else {
        v8 = 0;
    }
    loc48.f2c = -1;
    this->fd0 = v8;
    fn_0052809a(v8);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v10 = fn_005280a0(0x69, (int)&g_00550d40, (int)&g_0054b258, (int)&g_0054ac98);
    } else {
        v10 = 0;
    }
    loc48.f2c = -1;
    this->fd4 = v10;
    fn_0052809a(v10);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v12 = fn_005280a0(0x121, (int)&g_00550d40, (int)&g_0054b1a8, (int)&g_0054a718);
    } else {
        v12 = 0;
    }
    loc48.f2c = -1;
    this->fdc = v12;
    fn_0052809a(v12);
    v11 = fn_005272b0(0x90);
    if (v11) {
        v14 = fn_005280a0(0xb8, (int)&g_00548148, (int)&g_00548238, (int)&g_00547e08);
    } else {
        v14 = 0;
    }
    loc48.f2c = -1;
    this->fe0 = v14;
    fn_0052809a(v14);
    v11 = fn_005272b0(0x36c);
    if (v11) {
        v16 = v11->fn_004826f0();
    } else {
        v16 = 0;
    }
    loc48.f2c = -1;
    v17 = v16->vf48(0x80, 0xcf8000, 0, 0);
    if (v17 == 0) {
        return v17;
    }
    this->f20 = v16;
    fn_005280b2((S1 *)((int)this + 0xec));
    fn_00527b60(fn_00527a34(GetDesktopWindow()));
    v18 = g_00541c40;
    v19 = ((int (*)(int, int, int))v18)((int)&g_00572a44, (int)&g_0058593c, 1);
    if (v19) {
        this->f78 = 3;
    }
    fn_00527a3a(this->f78);
    if (v19) {
        if (!((int (*)(int, int, int))v18)((int)&g_00572a44, (int)&g_00585ba0, 0)) {
            goto L005025da;
        }
        fn_0052784e(g_00541298, 0, 0, v16->f22c, v16->f230, 0x40);
    }
L005025da:
    v20 = (S2 *)&g_005c8898;
    do {
        v21 = v20->f0;
        v22 = v21 & 0xffff;
        v20->f0 = LoadCursorA(fn_00527a5e(v22, 0xc, v22));
        v20 = (S2 *)((int)v20 + 4);
    } while ((int)v20 < (int)&g_005c8948);
    return 1;
}
