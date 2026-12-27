// 0x004a5210 OPEN flags=/O2 size=1008
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5210@S1@@QAEXPAUS2@@@Z" is 896 bytes, declared 1008; DISTANCE order=136 size=112 slots=0 regs_local=56 regs_eval=6 bytes=737
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[122]; int f1e8; int f1ec; int unk1f0[1008]; int f11b0; int f11b4; int unk11b8[36]; int f1248; void fn_004a5210(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, S2 *, int); int f4; int f8; };
struct S3 { S2 *f0; };
struct S4 { int f0; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S7 { int unk0[196]; int f310; };
extern int g_00541d24;
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541ed0;
extern int g_00546288;
extern int g_00575c90;
extern int g_005866e0;
extern S7 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277c4(int);
int fn_00527800(S3 *, int, int);
int fn_00527890(void);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S6 *, int);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S6 *);

void S1::fn_004a5210(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    S2 *v11;
    S2 *v12;
    S2 *v13;
    S3 loc44;
    S4 loc40;
    S5 loc36;
    S6 loc28;

L004a5210:
    if (this->f11b0 == -1) {
        goto L004a55ee;
    }
L004a523a:
    if (this->f11b4 == -1) {
        goto L004a55ee;
    }
L004a5246:
    fn_00527776();
    v0 = g_00541d2c;
    loc28.f18 = 0;
    fn_005277c4(((int (__stdcall *)(int, int))v0)(4, 0));
    v1 = loc40.f0;
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 1;
    GetTextExtentPointA(p1->f8, v1, *(int *)((char *)v1 - 8), &loc28);
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 0;
    fn_005275de();
    fn_00527a04(this->f1248);
    v2 = this->f1e8;
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 2;
    loc28.f0 = v2 + 0x145;
    v3 = this->f1ec;
    loc28.f8 = v2 + 0x1c7;
    loc28.fc = v3 + 0xe5;
    v4 = loc36.f4;
    loc28.f4 = v3 + 0xce;
    FillRect(p1->f4, &loc28, &loc36 != 0 ? v4 : 0);
    fn_005277c4(((int (__stdcall *)(int, int))v0)(4, 0));
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 3;
    p1->vf25(this->f1e8 + 0x149, this->f1ec + 0xd2, p1, *(int *)((char *)p1 - 8));
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 2;
    fn_005275de();
    v5 = g_00541d98;
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(8, 0) & 0xff);
    v6 = loc44.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x117, v6, *(int *)((char *)v6 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(9, 0) & 0xff);
    v7 = loc44.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x127, v7, *(int *)((char *)v7 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(0xb, 0) & 0xff);
    v8 = loc44.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0x137, v8, *(int *)((char *)v8 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(0xc, 0) & 0xff);
    v9 = loc44.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x117, v9, *(int *)((char *)v9 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(0x47, 0) & 0xff);
    v10 = loc44.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x127, v10, *(int *)((char *)v10 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(0x48, 0) & 0xff);
    v11 = loc44.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x137, v11, *(int *)((char *)v11 - 8));
    fn_00527800(&loc44, (int)&g_005866e0, ((int (__stdcall *)(int, int))v5)(0x49, 0) & 0xff);
    v12 = loc44.f0;
    p1->vf25(this->f1e8 + 0x245, this->f1ec + 0x147, v12, *(int *)((char *)v12 - 8));
    fn_00527800(&loc44, (int)&g_00575c90, ((int (__stdcall *)(int, int))g_00541d24)(5, 0) & 0xffff);
    v13 = loc44.f0;
    p1->vf25(this->f1e8 + 0x1b3, this->f1ec + 0xee, v13, *(int *)((char *)v13 - 8));
    loc36.f0 = (int)&g_00546288;
    // STAND-IN: unknown type, value read or written at +0x18, the structure is unknown
    *(char *)((char *)&loc28 + 24) = 4;
    fn_00527890();
    loc36.f0 = (int)&g_00541ed0;
    loc28.f18 = -1;
    fn_005275de();
L004a55ee:
    return;
}
