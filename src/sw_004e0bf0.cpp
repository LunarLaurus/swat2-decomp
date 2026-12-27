// 0x004e0bf0 OPEN flags=/O2 size=1837
// OPEN: DIFFERENT size differs: the object's function "?fn_004e0bf0@S1@@QAEHXZ" is 1408 bytes, declared 1837; DISTANCE order=329 size=429 slots=4 regs_local=26 regs_eval=48 bytes=1041
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0[524]; int f830; int unk834; int unk838; int unk83c; int unk840; int unk844; int unk848; int unk84c; int f850; int unk854[9]; int f878; int unk87c; int unk880; int unk884; int unk888; int unk88c; int unk890; int unk894; S9 *f898; int fn_004d41f0(S4 *, int, int); int fn_004dd5c0(int, int); int fn_004e0bf0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; int f4; int f8; };
struct S6 { int f0; };
struct S7 { int f0; };
struct S8 { int f0; int f4; int f8; int fc; int f10; int f14; int unk18; int f1c; };
struct S9 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual int vf21(int); virtual int vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual int vf35(S5 *, S8 *); virtual int vf36(int); virtual int vf37(void); virtual int vf38(S6 *); virtual S10 *vf39(int); virtual int vf40(int, int, int, int, int); virtual void vf41(void); virtual int vf42(int, int, int); };
struct S10 { int f0; };
extern int g_005410bc;
extern int g_00541914;
extern int g_00541e20;
extern int g_005c03d0;
extern int g_005c03f4;
extern int g_005c041c;
extern int g_005c0464;
extern int g_005c04bc;
extern int g_005c04dc;
extern int g_005c04fc;
extern int g_005c0538;
extern int g_005c0558;
extern int g_005c0564;
extern int g_005c0588;
extern int g_005d2328;
int fn_005051b0(int, int, int, int, int);
int fn_005275de(void);
int __stdcall fn_0052776a(S3 *);
S2 *__stdcall fn_00527770(int);
int fn_00527776(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int S1::fn_004e0bf0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    int v7;
    int v8;
    S2 *v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S3 loc92;
    S3 loc88;
    S3 loc84;
    S3 loc80;
    S3 loc76;
    S4 loc72;
    S4 loc68;
    S4 loc64;
    S4 loc60;
    S4 loc56;
    S5 loc52;
    S6 loc40;
    S7 loc36;
    S8 loc32;

    loc32.f0 = 0;
    loc32.f4 = 0;
    loc32.f8 = 0;
    loc32.fc = 0;
    loc32.f10 = 0;
    v0 = fn_00527770(0x86);
    fn_00527776();
    loc32.f1c = 0;
    fn_0052776a(&loc76);
    this->fn_004d41f0(&loc56, (int)&g_005c04bc, (int)&g_005d2328);
    v1 = loc56.f0;
    v2 = loc76.f0;
    loc52.f0 = 0;
    if ((char)(_mbscmp(v2, v1) != 0)) {
        loc52.f0 = 1;
    }
    v3 = loc76.f0;
    loc32.f0 = SendMessageA(v0->f20, 0x150, SendMessageA(v0->f20, 0x147, 0, 0), 0);
    this->fn_004dd5c0((int)&g_005c04bc, v3);
    v4 = fn_00527770(0x87);
    fn_00527776();
    fn_0052776a(&loc80);
    this->fn_004d41f0(&loc60, (int)&g_005c0464, (int)&g_005d2328);
    loc52.f4 = 0;
    if ((char)(_mbscmp(loc80.f0, loc60.f0) != 0)) {
        loc52.f4 = 1;
    }
    loc32.f4 = SendMessageA(v4->f20, 0x150, SendMessageA(v4->f20, 0x147, 0, 0), 0);
    this->fn_004dd5c0((int)&g_005c0464, loc80.f0);
    v5 = fn_00527770(0x88);
    fn_00527776();
    fn_0052776a(&loc84);
    this->fn_004d41f0(&loc64, (int)&g_005c041c, (int)&g_005d2328);
    loc52.f8 = 0;
    if ((char)(_mbscmp(loc84.f0, loc64.f0) != 0)) {
        loc52.f8 = 1;
    }
    loc32.f8 = SendMessageA(v5->f20, 0x150, SendMessageA(v5->f20, 0x147, 0, 0), 0);
    this->fn_004dd5c0((int)&g_005c041c, loc84.f0);
    v6 = fn_00527770(0x89);
    fn_00527776();
    fn_0052776a(&loc88);
    this->fn_004d41f0(&loc68, (int)&g_005c03f4, (int)&g_005d2328);
    v7 = loc68.f0;
    v8 = loc88.f0;
    loc40.f0 = 0;
    if ((char)(_mbscmp(v8, v7) != 0)) {
        loc40.f0 = 1;
    }
    loc32.fc = SendMessageA(v6->f20, 0x150, SendMessageA(v6->f20, 0x147, 0, 0), 0);
    this->fn_004dd5c0((int)&g_005c03f4, loc88.f0);
    v9 = fn_00527770(0x8a);
    fn_00527776();
    fn_0052776a(&loc92);
    this->fn_004d41f0(&loc72, (int)&g_005c03d0, (int)&g_005d2328);
    v10 = loc72.f0;
    v11 = loc92.f0;
    loc36.f0 = 0;
    if ((char)(_mbscmp(v11, v10) != 0) != 0) {
        v12 = 1;
    } else {
        v12 = loc36.f0;
    }
    loc32.f10 = SendMessageA(v9->f20, 0x150, SendMessageA(v9->f20, 0x147, 0, 0), 0);
    this->fn_004dd5c0((int)&g_005c03d0, loc92.f0);
    if (loc52.f0 == 0) {
        if (loc52.f4 == 0) {
            if (loc52.f8 != 0) {
                goto L004e0f68;
            }
            if (loc40.f0 == 0) {
                if (v12 != 0) {
                    goto L004e0f68;
                }
                v13 = 0;
                goto L004e0f6d;
            }
        }
    }
L004e0f68:
    v13 = 1;
L004e0f6d:
    if (this->f898->vf22()) {
        if (v13) {
            this->f898->vf23();
        }
    }
    if (this->f898->vf22() != 0) {
        goto L004e103d;
    }
    v14 = this->f898->vf35(&loc52, &loc32);
    if (v14 == 0) {
        fn_005051b0((int)&g_005c0588, v14, v14, v14, v14);
    } else {
        if (this->f898->vf21(loc52.f0) == 0) {
            fn_00527776();
            fn_005051b0((int)&g_005c0564, 0, 0, 0, 0);
            this->f898->vf36(loc52.f0);
        } else {
            this->f898->vf36(loc52.f0);
L004e103d:
            if (this->f830 == 6) {
                if (this->f898->vf40((int)&g_005c0558, 2, this->f850, 1, 0) != 0) {
                    goto L004e11a1;
                }
                fn_00527776();
                fn_005051b0((int)&g_005c0538, 0, 0, 0, 0);
            } else if (this->f898->vf38(&loc40) == 0) {
                if (loc40.f0 != 0) {
                    goto L004e1279;
                }
                fn_00527776();
                fn_005051b0((int)&g_005c04fc, 0, 0, 0, 0);
            } else {
                if (this->f898->vf37() == 0) {
                    v15 = 0;
                    do {
                        this->f898->vf38(&loc40);
                        if ((v15 + 1) == 0xa) {
                            goto L004e1248;
                        }
                        v15 += 1;
                        Sleep(0x3e8);
                    } while (!this->f898->vf37());
                }
                if (this->f898->vf42(this->f898->vf39(0)->f0, this->f850, this->f878) == 0) {
                    fn_00527776();
                    fn_005051b0((int)&g_005c04dc, 0, 0, 0, 0);
                } else {
L004e11a1:
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    fn_005275de();
                    return 1;
L004e1248:
                    fn_00527776();
                    fn_005051b0((int)&g_005c04fc, 0, 0, 0, 0);
                }
            }
        }
        fn_005275de();
    }
L004e1279:
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    return 0;
}
