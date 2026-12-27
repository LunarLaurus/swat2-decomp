// 0x004e0060 OPEN flags=/O2 size=1172
// OPEN: DIFFERENT size differs: the object's function "?fn_004e0060@S3@@QAEHXZ" is 1040 bytes, declared 1172; DISTANCE order=168 size=132 slots=3 regs_local=17 regs_eval=35 bytes=863
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S2 { int f0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[511]; int f820; int f824; int f828; int unk82c; int unk830; int f834; int unk838[24]; S8 *f898; int fn_004d41f0(S6 *, int, int); int fn_004e0060(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S5 { S2 *f0; };
struct S6 { S2 *f0; };
struct S7 { int f0; int f4; int f8; int fc; int f10; int unk14; S2 *f18; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual int vf30(void); virtual int vf31(void); virtual S2 *vf32(int); };
extern int g_00541e20;
extern int g_00548f68;
extern int g_0054c520;
extern int g_005c0348;
extern int g_005c0354;
extern int g_005c0388;
extern int g_005c03ac;
extern int g_005c03b8;
extern int g_005d2328;
int fn_005051b0(S2 *, int, int, int, int);
int fn_0051b620(S2 *, int);
S2 *fn_005272b0(int);
int fn_005275de(void);
S4 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_0052782a(void);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527b30(int);
int __stdcall fn_00527f38(int, S7 *, S3 *, int);
int __stdcall fn_00527ff8(int, S7 *, S3 *, int);
extern "C" __declspec(dllimport) S8 *GetMPlayObject(void);
extern "C" __declspec(dllimport) int InitMPlayMgr(S2 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, S2 *, S2 *);

int S3::fn_004e0060(void)
{
    S4 *v0;
    S1 *v1;
    S2 *v3;
    int v4;
    int v5;
    S2 *v7;
    S2 *v8;
    int v10;
    int v11;
    S2 *v12;
    S2 *v14;
    int v15;
    int v16;
    S2 *v17;
    int v19;
    S2 *v21;
    S2 *v22;
    S5 loc36;
    S6 loc32;
    S7 loc28;

    if (this->f898 == 0) {
        InitMPlayMgr(0);
        this->f898 = GetMPlayObject();
    }
    this->f828 = 6;
    SendMessageA(this->f20, 0xb, 0, 0);
    v0 = fn_00527770(0x77);
    if (v0) {
        v0->vf24();
        v0->vf1(1);
    }
    v1 = (S1 *)((int)this + 0x40);
    if (this->f834 == 0x7b) {
        v1->vf5((int)&g_005c03b8);
    } else {
        v1->vf5((int)&g_005c03ac);
    }
    v3 = fn_005272b0(0x40);
    loc32.f0 = v3;
    loc28.f18 = 0;
    if (!v3) {
        goto L004e0128;
    }
    fn_0052782a();
    v3->f0 = (int)&g_0054c520;
    loc36.f0 = v3;
    goto L004e012c;
L004e0128:
    loc36.f0 = 0;
    v3 = 0;
L004e012c:
    v4 = this->f820;
    loc28.f18 = (S2 *)-1;
    loc28.f0 = v4 + 0x14b;
    v5 = this->f824;
    loc28.f8 = v4 + 0x24b;
    loc28.fc = v5 + 0x1c2;
    loc28.f4 = v5 + 0xa3;
    fn_00527f38(0x50000003, &loc28, this, 0x8b);
    v12 = (S2 *)((int)this + 0x218);
    if (v12 == 0) {
        v7 = 0;
    } else {
        v7 = v12->f4;
    }
    SendMessageA(v3->f20, 0x30, v7, (S2 *)1);
    fn_0051b620(v3, (int)&g_005c0388);
    v8 = fn_005272b0(0x40);
    loc32.f0 = v8;
    loc28.f18 = (S2 *)1;
    if (v8) {
        fn_0052782a();
        v8->f0 = (int)&g_0054c520;
    } else {
        v8 = 0;
    }
    v10 = this->f820;
    v11 = this->f824;
    loc28.f0 = v10 + 0x14b;
    loc28.f8 = v10 + 0x24b;
    loc28.fc = v11 + 0x1c2;
    loc28.f18 = (S2 *)-1;
    loc28.f4 = v11 + 0x10f;
    fn_00527f38(0x50000003, &loc28, this, 0x8c);
    if (!v12) {
    } else {
        v12 = v12->f4;
    }
    SendMessageA(v8->f20, 0x30, v12, (S2 *)1);
    fn_005278c0(0);
    fn_0051b620(v8, (int)&g_005c0388);
    v14 = fn_005272b0(0x40);
    loc32.f0 = v14;
    loc28.f18 = (S2 *)2;
    if (v14) {
        fn_0052782a();
        v14->f0 = (int)&g_00548f68;
    } else {
        v14 = 0;
    }
    v15 = this->f820;
    v16 = this->f824;
    loc28.f0 = v15 + 0x14b;
    loc28.f8 = v15 + 0x24c;
    loc28.fc = v16 + 0x14b;
    loc28.f18 = (S2 *)-1;
    loc28.f4 = v16 + 0x13b;
    fn_00527ff8(0x50000000, &loc28, this, 0x8d);
    v17 = (S2 *)((int)this + 0x218);
    if (!v17) {
    } else {
        v17 = v17->f4;
    }
    SendMessageA(v14->f20, 0x30, v17, (S2 *)1);
    fn_0051b620(v14, (int)&g_005c0354);
    if (this->f898->vf30() == 0) {
        fn_00527776();
        loc28.f18 = (S2 *)3;
        fn_00527b30(0xf13e);
        fn_005051b0(loc36.f0, 0, 0, 0, 0);
        loc28.f18 = (S2 *)-1;
        fn_005275de();
        return 0;
    }
    if (this->f898->vf31() != 0) {
        goto L004e03c8;
    }
    fn_00527776();
    loc28.f18 = (S2 *)4;
    fn_00527b30(0xf13f);
    fn_005051b0(loc36.f0, 0, 0, 0, 0);
    loc28.f18 = (S2 *)-1;
    fn_005275de();
    return 0;
L004e03c8:
    if (this->f898->vf31() <= 0) {
        goto L004e0427;
    }
    v19 = 0;
    do {
        SendMessageA(loc36.f0->f20, 0x143, 0, this->f898->vf32(v19));
        SendMessageA(v8->f20, 0x143, 0, this->f898->vf32(v19));
        v19 += 1;
    } while (v19 < this->f898->vf31());
L004e0427:
    this->fn_004d41f0(&loc32, (int)&g_005c0348, (int)&g_005d2328);
    v21 = loc32.f0;
    loc28.f18 = (S2 *)5;
    if (!*(int *)((char *)v21 - 8)) {
        goto L004e048f;
    }
    v22 = loc36.f0;
    if (SendMessageA(v22->f20, 0x14d, (S2 *)-1, v21) == -1) {
        SendMessageA(v22->f20, 0x14e, 0, 0);
    }
    if (SendMessageA(v8->f20, 0x14d, (S2 *)-1, loc32.f0) != -1) {
        goto L004e04b1;
    }
    goto L004e04a2;
L004e048f:
    SendMessageA(loc36.f0->f20, 0x14e, 0, 0);
L004e04a2:
    SendMessageA(v8->f20, 0x14e, 0, 0);
L004e04b1:
    loc28.f18 = (S2 *)-1;
    fn_005275de();
    SendMessageA(this->f20, 0xb, (S2 *)1, 0);
    InvalidateRect(this->f20, 0, 0);
    return 1;
}
