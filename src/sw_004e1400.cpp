// 0x004e1400 OPEN flags=/O2 size=1597
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1400@S1@@QAEXXZ" is 1312 bytes, declared 1597; DISTANCE order=452 size=285 slots=0 regs_local=8 regs_eval=17 bytes=1025
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[524]; int f830; int unk834; int unk838; int unk83c; int unk840; int unk844; int unk848; int unk84c; int f850; int unk854[17]; S7 *f898; int fn_004d41f0(S3 *, int, int); int fn_004dd5c0(int, int); void fn_004e1400(void); };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; int f4; int unk8; int fc; };
struct S6 { int unk0; int f4; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual int vf21(int); virtual int vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(S2 *, int, int); virtual void vf34(void); virtual void vf35(void); virtual int vf36(int); virtual int vf37(void); virtual int vf38(S5 *); virtual S8 *vf39(int); virtual int vf40(int, int, int, int, int); virtual void vf41(void); virtual int vf42(int, int, int); };
struct S8 { int f0; };
extern int g_005410bc;
extern int g_00541914;
extern int g_005c0348;
extern int g_005c05ac;
extern int g_005c05bc;
extern int g_005d2328;
int fn_004e3690(void);
int fn_005051b0(int, int, int, int, int);
int fn_005275de(void);
int __stdcall fn_0052776a(S2 *);
int __stdcall fn_00527770(int);
int fn_00527776(void);
S6 *fn_00527a16(void);
int __stdcall fn_00527b30(int);
int fn_00527e5a(void);
int fn_00527e60(void);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S1::fn_004e1400(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc40;
    S2 loc36;
    S3 loc32;
    S3 loc28;
    S4 loc24;
    S2 loc20;
    S5 loc16;

    if (this->f830 == 6) {
        v0 = 0x8b;
    } else {
        v0 = 0x8c;
    }
    fn_00527770(v0);
    fn_00527776();
    loc16.fc = 0;
    fn_0052776a(&loc40);
    this->fn_004d41f0(&loc32, (int)&g_005c0348, (int)&g_005d2328);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 1;
    if (!(char)(_mbscmp(loc40.f0, loc32.f0) != 0)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    this->fn_004dd5c0((int)&g_005c0348, loc40.f0);
    if (this->f830 != 6) {
        goto L004e1625;
    }
    if (!this->f898->vf22()) {
        goto L004e14d5;
    }
    if (v1) {
        this->f898->vf23();
    }
L004e14d5:
    if (this->f898->vf22() != 0) {
        goto L004e15be;
    }
    if (this->f898->vf33(&loc36, loc40.f0, 0) != 0) {
        goto L004e1545;
    }
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 2;
    fn_00527b30(0xf140);
    fn_005051b0(loc28.f0, 0, 0, 0, 0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 1;
    goto L004e1a04;
L004e1545:
    if (this->f898->vf21(loc36.f0) != 0) {
        goto L004e15ab;
    }
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 3;
    fn_00527b30(0xf140);
    fn_005051b0(loc28.f0, 0, 0, 0, 0);
    this->f898->vf36(loc36.f0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 1;
    goto L004e1a04;
L004e15ab:
    this->f898->vf36(loc36.f0);
L004e15be:
    if (this->f898->vf40((int)&g_005c05bc, 2, this->f850, 1, 0) != 0) {
        goto L004e1966;
    }
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 4;
    fn_00527b30(0xf141);
    fn_005051b0(loc28.f0, 0, 0, 0, 0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 1;
    goto L004e1a04;
L004e1625:
    fn_00527770(0x8d);
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 5;
    fn_0052776a(&loc36);
    if (*(int *)((char *)loc36.f0 - 8) != 0) {
        goto L004e169e;
    }
    fn_004e3690();
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 6;
    fn_00527b30(0xf142);
    fn_005051b0(loc24.f0, 0, 0, 0, 0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 5;
    goto L004e19f6;
L004e169e:
    this->fn_004d41f0(&loc28, (int)&g_005c05ac, (int)&g_005d2328);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 7;
    if (!(char)(_mbscmp(loc36.f0, loc28.f0) != 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    this->fn_004dd5c0((int)&g_005c05ac, loc36.f0);
    if (!this->f898->vf22()) {
        goto L004e170c;
    }
    if (v1 != 0) {
        goto L004e1701;
    }
    if (!v2) {
        goto L004e170c;
    }
L004e1701:
    this->f898->vf23();
L004e170c:
    if (this->f898->vf22() != 0) {
        goto L004e1802;
    }
    if (this->f898->vf33(&loc20, loc40.f0, loc36.f0) != 0) {
        goto L004e1784;
    }
    fn_00527776();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 8;
    fn_00527b30(0xf141);
    fn_005051b0(loc24.f0, 0, 0, 0, 0);
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 7;
    fn_005275de();
    goto L004e19ed;
L004e1784:
    if (this->f898->vf21(loc20.f0) == 0) {
        fn_00527776();
        // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
        *(char *)((char *)&loc16 + 12) = 9;
        fn_00527b30(0xf141);
        fn_005051b0(loc24.f0, 0, 0, 0, 0);
        this->f898->vf36(loc20.f0);
        // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
        *(char *)((char *)&loc16 + 12) = 7;
        fn_005275de();
    } else {
        this->f898->vf36(loc20.f0);
L004e1802:
        if (this->f898->vf38(&loc16) != 0) {
            goto L004e1869;
        }
        if (loc16.f0 != 0) {
            goto L004e19ed;
        }
        fn_00527776();
        // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
        *(char *)((char *)&loc16 + 12) = 0xa;
        fn_00527b30(0xf141);
        fn_005051b0(loc20.f0, 0, 0, 0, 0);
        // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
        *(char *)((char *)&loc16 + 12) = 7;
        fn_005275de();
        goto L004e19ed;
L004e1869:
        fn_00527a16();
        fn_00527e5a();
        // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
        *(char *)((char *)&loc16 + 12) = 0xb;
        if (this->f898->vf37() != 0) {
            goto L004e18cc;
        }
        v3 = 0;
        do {
            this->f898->vf38(&loc16);
            if ((v3 + 1) == 0x1e) {
                goto L004e199d;
            }
            v3 += 1;
            Sleep(0x3e8);
        } while (!this->f898->vf37());
L004e18cc:
        if (this->f898->vf42(this->f898->vf39(0)->f0, this->f850, 0) == 0) {
            fn_00527776();
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0xd;
            fn_00527b30(0xf143);
            fn_005051b0(loc20.f0, 0, 0, 0, 0);
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0xb;
        } else {
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 7;
            fn_00527a16();
            fn_00527e60();
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 5;
            fn_005275de();
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 1;
            fn_005275de();
L004e1966:
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0;
            fn_005275de();
            loc16.fc = -1;
            fn_005275de();
            return;
L004e199d:
            fn_00527776();
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0xc;
            fn_00527b30(0xf141);
            fn_005051b0(loc20.f0, 0, 0, 0, 0);
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0xb;
        }
        fn_005275de();
        // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
        *(char *)((char *)&loc16 + 12) = 7;
        fn_00527a16();
        fn_00527e60();
    }
L004e19ed:
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 5;
L004e19f6:
    fn_005275de();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 1;
L004e1a04:
    fn_005275de();
    // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
    *(char *)((char *)&loc16 + 12) = 0;
    fn_005275de();
    loc16.fc = -1;
    fn_005275de();
}
