// 0x004f3330 OPEN flags=/O2 /GX size=556
// OPEN: DIFFERENT size differs: the object's function "?fn_004f3330@S5@@QAEPAUS6@@XZ" is 448 bytes, declared 556; DISTANCE order=96 size=108 slots=3 regs_local=29 regs_eval=3 bytes=373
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
class CActor;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CActor { public: int GetLoop(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4; S3 *f8; int unkc; int unk10; int f14; int unk18; S3 *f1c; };
struct S3 { int f0; int f4; int f8; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int unk8; S6 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S7 *f24; int unk28; S3 *f2c; S6 *fn_004f3330(void); };
struct S6 { int unk0[92]; int f170; };
struct S7 { int fn_00522fe0(int, int, S3 *, int); };
struct S8 { S3 *f0; S5 *f4; int f8; int fc; };
struct S9 { int f0; int unk4; };
struct S10 { int f0; int unk4; };
struct S11 { int unk0[85]; S12 *f154; };
struct S12 { int unk0[12]; int f30; };
extern int g_00541c04;
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541ea0;
extern S11 *g_005d2fa0;
int fn_00401080(S7 *, int, S8 *);
S3 *fn_00401790(int, S2 *, S3 *, S7 *);
int fn_00402470(S6 *, S7 *);
S3 *fn_005272b0(int);
S6 *fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);

S6 *S5::fn_004f3330(void)
{
    S3 *v0;
    int v1;
    S6 *v2;
    S7 *v5;
    S1 *v6;
    S4 *v9;
    int v10;
    int v11;
    int v12;
    int v14;
    int v15;
    S3 *v16;
    int v18;
    S3 *v19;
    int v20;
    S5 *v21;
    S3 *v22;
    S5 *v24;
    S6 *v25;
    S8 loc64;
    S9 loc48;
    S10 loc40;
    S2 loc32;

    this->f2c = 0;
    loc64.f4 = this;
    v0 = 0;
    if (this->fc->f170 <= 0) {
        v25 = this->fc;
    } else {
        v1 = 0x80;
        v2 = this->fc;
        v22 = 0;
        v24 = this;
        for (;;) {
            v5 = (S7 *)*(int *)(v1 + (int)v2);
            if (fn_00402470(v2, v5) != 0) {
            } else {
                fn_005275fc();
                loc32.f0 = (int)&g_00541ea0;
                loc32.f1c = v22;
                fn_005275f6(0x64, 0xa);
                loc32.f8 = v22;
                v6 = ((S1 * (__stdcall *)(int, int, S2 *, S3 *))g_00541d18)((int)&loc48, 0xa0, &loc32, v22);
                ((int (__stdcall *)(int, int))g_00541cf4)(v6->f0, v6->f4);
                v16 = fn_00401790(0x14, &loc32, v22, v5);
                if (v16 == v22) {
                } else {
L004f33fb:
                    v9 = ((S4 * (__stdcall *)(int))g_00541d18)((int)&loc40);
                    v10 = v9->f0;
                    loc64.f8 = v10;
                    v11 = v9->f4;
                    v12 = ((class CActor *)v16)->GetLoop();
                    if ((unsigned int)v12 > 3) {
                    } else {
                        switch (v12) {
                        case 0:
                        case 3:
                            goto L004f342a;
                        case 1:
                        case 2:
                            break;
                        }
                        v11 = v11 - 0x20;
                        goto L004f342d;
L004f342a:
                        v11 = v11 + 0x20;
                    }
L004f342d:
                    v14 = ((int (__stdcall *)(int, int))g_00541c04)(v10, v11);
                    if (!v14) {
                    } else {
                        v15 = (int)((class CGraphicalObject *)v14)->GetProperties();
                        if (!v15) {
                        } else if ((int)((class CDataObject *)v15)->GetByteProperty(0, 0) != 0xa) {
                        } else {
                            v16 = fn_00401790(0x14, &loc32, v16, v5);
                            if (v16 != 0) {
                                goto L004f33fb;
                            }
                        }
                    }
                    if (!v16) {
                        v22 = 0;
                    } else {
                        loc64.f0 = 0;
                        v18 = fn_00401080(v5, 9, &loc64);
                        if (v18 > 0) {
                            goto L004f34e8;
                        }
                        v22 = 0;
                    }
                }
                fn_005275f0();
                v24 = loc64.f4;
            }
            v0 = (S3 *)((int)v0 + 1);
            v1 += 4;
            if ((int)(S3 *)((int)v0 + 1) >= v24->fc->f170) {
                break;
            }
            v2 = v24->fc;
        }
        return v24->fc;
L004f34e8:
        v19 = fn_005272b0(0xc);
        v20 = loc64.f8;
        v19->f4 = v20;
        v19->f0 = v18;
        v19->f8 = v11;
        v5->fn_00522fe0(v20, v11, loc64.f0, 0xd1);
        v21 = loc64.f4;
        v21->f24 = v5;
        v21->f4 = 1;
        v21->f2c = v19;
        v25 = fn_005275f0();
    }
    return v25;
}
