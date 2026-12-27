// 0x004e47b0 OPEN flags=/O2 size=437
// OPEN: DIFFERENT size differs: the object's function "?fn_004e47b0@S1@@QAEHXZ" is 368 bytes, declared 437; DISTANCE order=63 size=69 slots=0 regs_local=1 regs_eval=0 bytes=275
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[513]; int f828; int f82c; int f830; int unk834[25]; S4 *f898; int fn_004d9190(void); int fn_004dc8f0(void); int fn_004e3930(S2 *); int fn_004e47b0(void); };
struct S2 { int f0; };
struct S3 { int f0; int f4; int unk8; int fc; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(S3 *); };
extern int g_005c0780;
extern int g_005c07b0;
int fn_005051b0(int, int, int, int, int);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S2 *, int, int, int, int, int);
extern "C" __declspec(dllimport) int ShutdownMPlayMgr(void);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S1::fn_004e47b0(void)
{
    int v0;
    int v1;
    int v2;
    S2 loc20;
    S3 loc16;

    if (this->f898->vf9()) {
        this->f830 = 6;
        ShutdownMPlayMgr();
        this->f898 = 0;
        this->f828 = 9;
        UpdateWindow(this->f20);
        this->f828 = 0xa;
        this->f82c = 3;
        v0 = this->fn_004e3930(0);
        if (!v0) {
            goto L004e4955;
        }
        return this->fn_004d9190();
    }
    this->f830 = 7;
    if (!this->f898->vf19(&loc16)) {
        goto L004e4939;
    }
    ShutdownMPlayMgr();
    this->f898 = 0;
    this->f828 = 9;
    UpdateWindow(this->f20);
    this->f828 = 0xa;
    this->f82c = 3;
    fn_00527776();
    v1 = loc16.f0;
    loc16.fc = 0;
    v2 = (unsigned int)v1 >> 0x10;
    fn_00527800(&loc20, (int)&g_005c07b0, v1 & 0xff, (unsigned char)(char)(v1 >> 8), v2 & 0xff, (unsigned char)(char)(v2 >> 8));
    loc16.fc = -1;
    if (this->fn_004e3930(&loc20) != 0) {
        goto L004e491d;
    }
    return fn_005275de();
L004e491d:
    fn_005275de();
    return this->fn_004d9190();
L004e4939:
    this->fn_004dc8f0();
    v0 = fn_005051b0((int)&g_005c0780, 0, 0, 0, 0);
L004e4955:
    return v0;
}
