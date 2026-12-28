// 0x0048aa10 OPEN flags=/O2 /GX size=1328
// OPEN: DIFFERENT size differs: the object's function "?fn_0048aa10@S2@@QAEXPAUS1@@HH@Z" is 1168 bytes, declared 1328; DISTANCE order=356 size=160 slots=8 regs_local=32 regs_eval=25 bytes=877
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
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); int IsVisible(void); };
struct S1 { int unk0; int f4; };
struct S2 { int unk0[17]; int f44; int unk48[27]; S13 *fb4; int unkb8; int unkbc; int unkc0; S14 *fc4; void fn_0048aa10(S1 *, int, int); };
struct S3 { int unk0; S4 *f4; };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int unk0; int f4; int unk8; int fc; int f10; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int f4; };
struct S9 { int f0; int f4; };
struct S10 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
struct S11 { int unk0[114]; int f1c8; int unk1cc[153]; int f430; S5 *fn_005086e0(void); };
struct S12 { int f0; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S14 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541b58;
extern int g_00541cfc;
extern int g_00541d98;
extern int g_00541ed0;
extern int g_00546270;
extern int g_00546288;
extern int g_0057f658;
extern S11 *g_005d2fa0;
int __stdcall fn_0048b940(S9 *);
int __stdcall fn_0052760e(int);
int __stdcall fn_0052764a(S5 *, int);
int fn_00527890(void);
S6 *__stdcall fn_0052789c(S6 *);
int __stdcall fn_005278a2(int);
S12 *__stdcall fn_005278d8(S5 *);
S7 *__stdcall fn_005279da(S7 *);
int __stdcall fn_005279e0(int, int, int);
int fn_00527b12(void);
int __stdcall fn_00527bea(S10 *, int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

void S2::fn_0048aa10(S1 *p1, int p2, int p3)
{
    S2 *v0;
    int v1;
    int v2;
    S3 *v3;
    S4 *v4;
    S2 *v6;
    int v7;
    S5 *v8;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    unsigned char v21;
    int v22;
    int v23;
    S6 *v24;
    S7 *v25;
    S2 *v26;
    int v27;
    S6 loc60;
    S7 loc52;
    S8 loc44;
    S9 loc36;
    S10 loc28;

    v0 = this;
    fn_00527b12();
    fn_0048b940(&loc36);
    v1 = 0;
    v2 = 0;
    v3 = (S3 *)(int)((class CAtomServer *)(((int (*)(void))g_00541cfc)() + 0x48))->GetGraphObjList();
    v4 = v3->f4;
    if (v4) {
        v6 = this;
        v7 = g_00541d98;
        goto L0048aa7b;
        do {
            v6 = v26;
            v7 = v27;
L0048aa7b:
            v8 = v4->f8;
            v4 = v4->f0;
            if (!fn_0052760e(g_00541b58)) {
                v26 = v6;
                v27 = v7;
            } else if (fn_0052760e((int)&g_0057f658) != 0) {
                v26 = v6;
                v27 = v7;
            } else {
                v10 = (int)((class CGraphicalObject *)v8)->GetProperties();
                if (!v10) {
                    v26 = v6;
                    v27 = v7;
                } else {
                    v11 = ((int (__stdcall *)(int, int))v7)(0, 0);
                    v12 = v11 & 0xff;
                    if ((unsigned int)v12 > 19) {
                        v26 = v6;
                        v27 = v7;
                    } else {
                        switch (v12) {
                        case 0:
                            break;
                        case 1:
                            goto L0048abe1;
                        case 2:
                            goto L0048ab89;
                        case 3:
                        case 4:
                        case 0xb:
                        case 0xc:
                        case 0x10:
                        case 0x11:
                        case 0x12:
                            v26 = v6;
                            v27 = v7;
                            goto L0048aecf;
                        case 5:
                        case 6:
                            goto L0048ab7c;
                        case 7:
                            goto L0048ac24;
                        case 8:
                            goto L0048ab26;
                        case 9:
                            goto L0048ab47;
                        case 0xa:
                        case 0xf:
                        case 0x13:
                            goto L0048ac42;
                        case 0xd:
                            goto L0048ac0a;
                        case 0xe:
                            goto L0048ab09;
                        }
                        if (g_005d2fa0->f1c8 != 0) {
                            goto L0048aafc;
                        }
                        if (((char (__stdcall *)(int, int))v7)(0x42, 0) != 0) {
                            v26 = v6;
                            v27 = v7;
                        } else {
L0048aafc:
                            v13 = 0xff0000;
                            goto L0048ac2c;
L0048ab09:
                            if (((char (__stdcall *)(int, int))v7)(6, 0) != 0) {
                                v26 = v6;
                                v27 = v7;
                            } else {
                                v13 = 0xff0000;
                                goto L0048ac4a;
L0048ab26:
                                if (v6->f44 != 0) {
                                    goto L0048ab3a;
                                }
                                v13 = 0xff0000;
                                goto L0048ac4a;
L0048ab3a:
                                v1 = 1;
                                goto L0048ac4a;
L0048ab47:
                                if (!g_005d2fa0->f1c8) {
                                    v26 = v6;
                                    v27 = v7;
                                } else {
                                    if (v6->f44 != 0) {
                                        goto L0048ab6f;
                                    }
                                    v13 = 0xff0000;
                                    goto L0048ac4a;
L0048ab6f:
                                    v2 = 1;
                                    goto L0048ac4a;
L0048ab7c:
                                    v13 = 0x80ff;
                                    goto L0048ac2c;
L0048ab89:
                                    if (!g_005d2fa0->f1c8) {
                                        goto L0048aba9;
                                    }
                                    if (((char (__stdcall *)(int, int))v7)(0x42, 0) != 0) {
                                        v26 = v6;
                                        v27 = v7;
                                    } else {
L0048aba9:
                                        if (((char (__stdcall *)(int, int))v7)(0x45, 0)) {
                                            v13 = 0xff00;
                                            goto L0048ac2c;
                                        }
                                        if (!((char (__stdcall *)(int, int))v7)(0x2b, 0)) {
                                            goto L0048ac24;
                                        }
                                        ((class CDataObject *)v10)->SetProperty(0x45, (unsigned char)1);
                                        v13 = 0xff00;
                                        goto L0048ac2c;
L0048abe1:
                                        if (!g_005d2fa0->f1c8) {
                                            goto L0048ac00;
                                        }
                                        if (((char (__stdcall *)(int, int))v7)(0x42, 0) != 0) {
                                            v26 = v6;
                                            v27 = v7;
                                        } else {
L0048ac00:
                                            v13 = 0xff00;
                                            goto L0048ac2c;
L0048ac0a:
                                            if (!((char (__stdcall *)(int, int))v7)(0x2c, 0)) {
                                                v26 = v6;
                                                v27 = v7;
                                            } else {
                                                v13 = 0xff00;
                                                goto L0048ac4a;
L0048ac24:
                                                v13 = 0xffff;
L0048ac2c:
                                                if ((unsigned char)((char (__stdcall *)(int, int))v7)(1, 0) > 60) {
                                                    goto L0048ac4a;
                                                }
                                                v13 = 0xff;
                                                goto L0048ac4a;
L0048ac42:
                                                v13 = 0x800080;
L0048ac4a:
                                                if (((class CSprite *)v8)->IsVisible()) {
                                                    v14 = v8->f4;
                                                    if (v14) {
                                                        if (v8->f10 != 0) {
                                                            goto L0048ac83;
                                                        }
                                                    }
                                                    if (v8->fc != 0) {
                                                        goto L0048ac83;
                                                    }
                                                    if (!v14) {
                                                        goto L0048ac83;
                                                    }
                                                }
                                                if (!g_005d2fa0->f430) {
                                                    v26 = v6;
                                                    v27 = v7;
                                                } else {
L0048ac83:
                                                    ((class CSprite *)v8)->GetPosition((struct tagPOINT *)&loc44);
                                                    loc44.f0 = (loc44.f0 * 5 * 5 * 5) << 3;
                                                    loc44.f4 = (loc44.f4 * 5 * 5 * 5) << 3;
                                                    v16 = (unsigned int)v15 >> 6;
                                                    v18 = (unsigned int)v17 >> 6;
                                                    v19 = ((v18 & 0xffff) << 0x10) | (v16 & 0xffff);
                                                    fn_005278d8(v8)->f0 = v19;
                                                    v20 = v0->f44;
                                                    v21 = v20 != 0;
                                                    v22 = v21 + 2;
                                                    loc28.f0 = v16 - v22;
                                                    loc28.f4 = v18 - v22;
                                                    loc28.f8 = v22 + v16;
                                                    loc28.fc = v22 + v18;
                                                    if (!v20) {
                                                        goto L0048ad9c;
                                                    }
                                                    if (!v1) {
                                                        goto L0048ad71;
                                                    }
                                                    ((int (__stdcall *)(S1 *, int, int))v0->fc4->f1c)(p1, v16, v18);
                                                    v1 = 0;
                                                    goto L0048aec9;
L0048ad71:
                                                    if (!v2) {
                                                        goto L0048ad9c;
                                                    }
                                                    ((int (__stdcall *)(S1 *, int, int))v0->fb4->f1c)(p1, v16, v18);
                                                    v2 = 0;
                                                    goto L0048aec9;
L0048ad9c:
                                                    if (!fn_0052764a(v8, 0)) {
                                                        goto L0048aeb6;
                                                    }
                                                    if (!v0->f44) {
                                                        goto L0048aeb6;
                                                    }
                                                    fn_005279e0(0, 2, v13);
                                                    loc28.f18 = 0;
                                                    loc60.f4 = 0;
                                                    loc60.f0 = (int)&g_00546270;
                                                    if (v8 == g_005d2fa0->fn_005086e0()) {
                                                        v23 = 0xc0c0c0;
                                                    } else {
                                                        v23 = 0x808080;
                                                    }
                                                    fn_005278a2(CreateSolidBrush(v23));
                                                    v24 = fn_0052789c(&loc60);
                                                    v25 = fn_005279da(&loc52);
                                                    Rectangle(p1->f4, loc28.f0, loc28.f4, loc28.f8, loc28.fc);
                                                    fn_005279da(v25);
                                                    fn_00527890();
                                                    fn_0052789c(v24);
                                                    fn_00527890();
                                                    loc60.f0 = (int)&g_00546288;
                                                    fn_00527890();
                                                    loc52.f0 = (int)&g_00546288;
                                                    loc60.f0 = (int)&g_00541ed0;
                                                    fn_00527890();
                                                    loc52.f0 = (int)&g_00541ed0;
                                                    goto L0048aec9;
L0048aeb6:
                                                    fn_00527bea(&loc28, v13);
L0048aec9:
                                                    v26 = v0;
                                                    v27 = g_00541d98;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
L0048aecf:
            ;
        } while (v4 != 0);
    }
}
