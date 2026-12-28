// 0x0048bb60 OPEN flags=/O2 /GX size=1092
// OPEN: DIFFERENT byte 0 (address 0x0048bb60) differs; DISTANCE order=352 size=0 slots=24 regs_local=9 regs_eval=4 bytes=616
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
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
struct S1 { int unk0[92]; int f170; };
struct S2 { int unk0; S6 *f4; int f8; int unkc; S6 *f10; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0[86]; int f158; };
struct S5 { int unk0[19]; int f4c; S6 *f50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; S6 *f70; int unk74[36]; int f104; int f108; int fn_0048bb60(void); };
struct S6 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S8 { int f0; };
struct S9 { int f0; };
struct S10 { int f0; S6 *f4; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541a64;
extern int g_00541acc;
extern int g_00541b18;
extern int g_00541cfc;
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
S6 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277b8(S8 *);
int __stdcall fn_005277d6(int);
int fn_00527800(S10 *, int, int);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) int _access(int, S6 *);

int S5::fn_0048bb60(void)
{
    int v0;
    int v1;
    int v2;
    S6 *v3;
    int v4;
    int v5;
    S6 *v6;
    S6 *v8;
    S6 *v10;
    S4 *v12;
    int v13;
    int v14;
    S7 *v15;
    S8 loc36;
    S9 loc32;
    S10 loc28;
    S2 loc20;

    loc28.f4 = 0;
    this->f50 = 0;
    fn_00527776();
    v0 = g_005d25b0;
    loc20.f10 = 0;
    if ((unsigned int)v0 > 29) {
        loc28.f4 = (S6 *)1;
L0048bd14:
        fn_005277b8(&loc36);
        if (!this->f50) {
            goto L0048bd53;
        }
        this->f4c = g_005d2fa0->f20;
        if (!this->f4c) {
            v2 = (int)&g_00575244;
L0048bd4a:
            fn_005278ea(v2);
L0048bd53:
            fn_005278ea((int)&g_00584028);
            v3 = this->f70;
            if (v3) {
                v3->vf1(1);
            }
            fn_00527776();
            v4 = g_00541cfc;
            if (!((int (*)(void))v4)()) {
                v5 = (int)&g_00585d64;
L0048bd98:
                if (((int (*)(int, int, S2 *))g_00541acc)(loc32.f0, v5, &loc20) != 0) {
                    v10 = fn_005272b0(0x10);
                    loc20.f4 = v10;
                    if (!v10) {
                        v10 = 0;
L0048be70:
                        this->f70 = v10;
                        v10->vf5(loc32.f0);
                        v8 = 0;
L0048be84:
                        v12 = ((S4 * (*)(void))v4)();
                        v13 = v12->f158;
                        if (loc28.f4 != v8) {
                            ((int (__stdcall *)(int, int))g_00541a64)(0x20, 0x20);
                        }
                        loc28.f4 = (S6 *)((class CMap *)v13)->GetScenarioObjCnt();
                        if ((int)loc28.f4 <= (int)v8) {
                            goto L0048beeb;
                        }
                        v14 = 0;
                        do {
                            v15 = (S7 *)(int)((class CMap *)v13)->GetScenarioObject(v14);
                            if (v15->vf5() == 0xd) {
                                this->f104 = v15->f10;
                                this->f108 = v15->f14;
L0048beeb:
                                fn_005275de();
                                fn_005275de();
                                return fn_005275de();
                            }
                            v14 = v14 + 1;
                        } while (v14 < (int)loc28.f4);
                        goto L0048beeb;
                    }
                    ((int (*)(void))g_00541b18)();
                    *(int *)v10 = (int)(S3 *)&g_00546050;
                    goto L0048be70;
                }
                fn_00527776();
                // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
                *(char *)((char *)&loc20 + 16) = 3;
                fn_00527800(&loc28, (int)&g_00585d54, g_005d25b4);
                if (_access(loc28.f0, 0) != 0) {
                    this->f70 = 0;
                    v8 = 0;
L0048be33:
                    fn_005275de();
                    goto L0048be84;
                }
                v6 = fn_005272b0(0x10);
                loc20.f4 = v6;
                if (!v6) {
                    v6 = 0;
L0048be1b:
                    this->f70 = v6;
                    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
                    *(char *)((char *)&loc20 + 16) = 3;
                    v6->vf5(loc28.f0);
                    v8 = 0;
                    goto L0048be33;
                }
                ((int (*)(void))g_00541b18)();
                *(int *)v6 = (int)(S3 *)&g_00546050;
                goto L0048be1b;
            }
            v5 = ((S1 * (*)(void))v4)()->f170;
            goto L0048bd98;
        }
        v2 = (int)&g_00585d68;
        goto L0048bd4a;
    }
    switch (v0) {
    case 0:
        break;
    case 1:
        v1 = (int)&g_00585e4c;
        goto L0048bcea;
    case 2:
        v1 = (int)&g_00585e44;
        goto L0048bcea;
    case 3:
        v1 = (int)&g_00585e3c;
        goto L0048bcea;
    case 4:
        v1 = (int)&g_00585e34;
        goto L0048bcea;
    case 5:
        v1 = (int)&g_00585e2c;
        goto L0048bcea;
    case 6:
        v1 = (int)&g_00585e24;
        goto L0048bcea;
    case 7:
        fn_005277d6((int)&g_00585e1c);
        goto L0048bd14;
    case 8:
        v1 = (int)&g_00585e14;
        goto L0048bcea;
    case 9:
        fn_005277d6((int)&g_00585e0c);
        goto L0048bd14;
    case 0xa:
        v1 = (int)&g_00585e04;
        goto L0048bcea;
    case 0xb:
        v1 = (int)&g_00585dfc;
        goto L0048bcea;
    case 0xc:
        v1 = (int)&g_00585df4;
        goto L0048bcea;
    case 0xd:
        fn_005277d6((int)&g_00585dec);
        goto L0048bd14;
    case 0xe:
        v1 = (int)&g_00585de4;
        goto L0048bcea;
    case 0xf:
        fn_005277d6((int)&g_00585ddc);
        goto L0048bd14;
    case 0x10:
        v1 = (int)&g_00585dd4;
        goto L0048bcea;
    case 0x11:
        v1 = (int)&g_00585dcc;
        goto L0048bcea;
    case 0x12:
        v1 = (int)&g_00585dc4;
        goto L0048bcea;
    case 0x13:
        v1 = (int)&g_00585dbc;
        goto L0048bcea;
    case 0x14:
        v1 = (int)&g_00585db4;
        goto L0048bcea;
    case 0x15:
        fn_005277d6((int)&g_00585dac);
        goto L0048bd14;
    case 0x16:
        v1 = (int)&g_00585da4;
        goto L0048bcea;
    case 0x17:
        v1 = (int)&g_00585d9c;
        goto L0048bcea;
    case 0x18:
        v1 = (int)&g_00585d94;
        goto L0048bcea;
    case 0x19:
        fn_005277d6((int)&g_00585d8c);
        goto L0048bd14;
    case 0x1a:
        v1 = (int)&g_00585d84;
        goto L0048bcea;
    case 0x1b:
        fn_005277d6((int)&g_00585d7c);
        goto L0048bd14;
    case 0x1c:
        v1 = (int)&g_00585d74;
L0048bcea:
        fn_005277d6(v1);
        this->f50 = (S6 *)1;
        goto L0048bd14;
    case 0x1d:
        fn_005277d6((int)&g_00585d6c);
        goto L0048bd14;
    }
    fn_005277d6((int)&g_00585e54);
    goto L0048bd14;
}
