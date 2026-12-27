// 0x0048bb60 OPEN flags=/O2 size=1092
// OPEN: DIFFERENT size differs: the object's function "?fn_0048bb60@S7@@QAEXXZ" is 1072 bytes, declared 1092; DISTANCE order=366 size=20 slots=22 regs_local=8 regs_eval=4 bytes=562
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
typedef struct S11 S11;
struct S1 { int unk0[92]; int f170; };
struct S2 { int unk0; S5 *f4; int f8; int unkc; S5 *f10; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0[86]; int f158; };
struct S5 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S7 { int unk0[19]; int f4c; S5 *f50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; S5 *f70; int unk74[36]; int f104; int f108; void fn_0048bb60(void); };
struct S8 { int f0; };
struct S9 { int f0; };
struct S10 { int f0; S5 *f4; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541a64;
extern int g_00541acc;
extern int g_00541b18;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00546050;
extern int g_00575244;
extern int g_00584028;
extern int g_00585d54;
extern int g_00585d64;
extern int g_00585d68;
extern int g_00585d6c;
extern int g_00585d74;
extern int g_00585d7c;
extern int g_00585d84;
extern int g_00585d8c;
extern int g_00585d94;
extern int g_00585d9c;
extern int g_00585da4;
extern int g_00585dac;
extern int g_00585db4;
extern int g_00585dbc;
extern int g_00585dc4;
extern int g_00585dcc;
extern int g_00585dd4;
extern int g_00585ddc;
extern int g_00585de4;
extern int g_00585dec;
extern int g_00585df4;
extern int g_00585dfc;
extern int g_00585e04;
extern int g_00585e0c;
extern int g_00585e14;
extern int g_00585e1c;
extern int g_00585e24;
extern int g_00585e2c;
extern int g_00585e34;
extern int g_00585e3c;
extern int g_00585e44;
extern int g_00585e4c;
extern int g_00585e54;
extern int g_005d25b0;
extern int g_005d25b4;
extern S11 *g_005d2fa0;
S5 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277b8(S8 *);
int __stdcall fn_005277d6(int);
int fn_00527800(S10 *, int, int);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) int _access(int, S5 *);

void S7::fn_0048bb60(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S5 *v4;
    S5 *v6;
    S5 *v8;
    int v10;
    S6 *v11;
    S8 loc36;
    S9 loc32;
    S10 loc28;
    S2 loc20;

    loc28.f4 = 0;
    this->f50 = 0;
    fn_00527776();
    loc20.f10 = 0;
    if ((unsigned int)g_005d25b0 > 29) {
        loc28.f4 = (S5 *)1;
L0048bd14:
        fn_005277b8(&loc36);
        if (!this->f50) {
            goto L0048bd53;
        }
        this->f4c = g_005d2fa0->f20;
        if (!this->f4c) {
            v1 = (int)&g_00575244;
L0048bd4a:
            fn_005278ea(v1);
L0048bd53:
            fn_005278ea((int)&g_00584028);
            if (this->f70) {
                this->f70->vf1(1);
            }
            fn_00527776();
            v2 = g_00541cfc;
            if (!((int (*)(void))v2)()) {
                v3 = (int)&g_00585d64;
L0048bd98:
                if (((int (*)(int, int, S2 *))g_00541acc)(loc32.f0, v3, &loc20) != 0) {
                    v8 = fn_005272b0(0x10);
                    loc20.f4 = v8;
                    if (!v8) {
                        v8 = 0;
L0048be70:
                        this->f70 = v8;
                        v8->vf5(loc32.f0);
                        v6 = 0;
L0048be84:
                        ((S4 * (*)(void))v2)();
                        if (loc28.f4 != v6) {
                            ((int (__stdcall *)(int, int))g_00541a64)(0x20, 0x20);
                        }
                        loc28.f4 = ((S5 * (*)(void))g_00541d10)();
                        if ((int)loc28.f4 <= (int)v6) {
                            goto L0048beeb;
                        }
                        v10 = 0;
                        for (;;) {
                            v11 = ((S6 * (__stdcall *)(int))g_00541d14)(v10);
                            if (v11->vf5() == 0xd) {
                                goto L0048bed9;
                            }
                            if ((v10 + 1) >= (int)loc28.f4) {
                                break;
                            }
                            v10 = v10 + 1;
                        }
                        goto L0048beeb;
                    }
                    ((int (*)(void))g_00541b18)();
                    *(int *)v8 = (int)(S3 *)&g_00546050;
                    goto L0048be70;
                }
                fn_00527776();
                // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
                *(char *)((char *)&loc20 + 16) = 3;
                fn_00527800(&loc28, (int)&g_00585d54, g_005d25b4);
                if (_access(loc28.f0, 0) != 0) {
                    this->f70 = 0;
                    v6 = 0;
L0048be33:
                    fn_005275de();
                    goto L0048be84;
                }
                v4 = fn_005272b0(0x10);
                loc20.f4 = v4;
                if (!v4) {
                    v4 = 0;
L0048be1b:
                    this->f70 = v4;
                    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
                    *(char *)((char *)&loc20 + 16) = 3;
                    v4->vf5(loc28.f0);
                    v6 = 0;
                    goto L0048be33;
                }
                ((int (*)(void))g_00541b18)();
                *(int *)v4 = (int)(S3 *)&g_00546050;
                goto L0048be1b;
            }
            v3 = ((S1 * (*)(void))v2)()->f170;
            goto L0048bd98;
        }
        v1 = (int)&g_00585d68;
        goto L0048bd4a;
    }
    switch (g_005d25b0) {
    case 0:
        goto L0048bba9;
    case 1:
        v0 = (int)&g_00585e4c;
        goto L0048bcea;
    case 2:
        v0 = (int)&g_00585e44;
        goto L0048bcea;
    case 3:
        v0 = (int)&g_00585e3c;
        goto L0048bcea;
    case 4:
        v0 = (int)&g_00585e34;
        goto L0048bcea;
    case 5:
        v0 = (int)&g_00585e2c;
        goto L0048bcea;
    case 6:
        v0 = (int)&g_00585e24;
        goto L0048bcea;
    case 7:
        fn_005277d6((int)&g_00585e1c);
        goto L0048bd14;
    case 8:
        v0 = (int)&g_00585e14;
        goto L0048bcea;
    case 9:
        fn_005277d6((int)&g_00585e0c);
        goto L0048bd14;
    case 0xa:
        v0 = (int)&g_00585e04;
        goto L0048bcea;
    case 0xb:
        v0 = (int)&g_00585dfc;
        goto L0048bcea;
    case 0xc:
        v0 = (int)&g_00585df4;
        goto L0048bcea;
    case 0xd:
        fn_005277d6((int)&g_00585dec);
        goto L0048bd14;
    case 0xe:
        v0 = (int)&g_00585de4;
        goto L0048bcea;
    case 0xf:
        fn_005277d6((int)&g_00585ddc);
        goto L0048bd14;
    case 0x10:
        v0 = (int)&g_00585dd4;
        goto L0048bcea;
    case 0x11:
        v0 = (int)&g_00585dcc;
        goto L0048bcea;
    case 0x12:
        v0 = (int)&g_00585dc4;
        goto L0048bcea;
    case 0x13:
        v0 = (int)&g_00585dbc;
        goto L0048bcea;
    case 0x14:
        v0 = (int)&g_00585db4;
        goto L0048bcea;
    case 0x15:
        fn_005277d6((int)&g_00585dac);
        goto L0048bd14;
    case 0x16:
        v0 = (int)&g_00585da4;
        goto L0048bcea;
    case 0x17:
        v0 = (int)&g_00585d9c;
        goto L0048bcea;
    case 0x18:
        v0 = (int)&g_00585d94;
        goto L0048bcea;
    case 0x19:
        fn_005277d6((int)&g_00585d8c);
        goto L0048bd14;
    case 0x1a:
        v0 = (int)&g_00585d84;
        goto L0048bcea;
    case 0x1b:
        fn_005277d6((int)&g_00585d7c);
        goto L0048bd14;
    case 0x1c:
        v0 = (int)&g_00585d74;
L0048bcea:
        fn_005277d6(v0);
        this->f50 = (S5 *)1;
        goto L0048bd14;
    case 0x1d:
        fn_005277d6((int)&g_00585d6c);
        goto L0048bd14;
    }
L0048bba9:
    fn_005277d6((int)&g_00585e54);
    goto L0048bd14;
L0048bed9:
    this->f104 = v11->f10;
    this->f108 = v11->f14;
L0048beeb:
    fn_005275de();
    fn_005275de();
    fn_005275de();
}
