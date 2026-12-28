// 0x00443130 OPEN flags=/O2 size=652
// OPEN: DIFFERENT size differs: the object's function "?fn_00443130@S7@@QAEXXZ" is 656 bytes, declared 652 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=87 size=4 slots=7 regs_local=46 regs_eval=12 bytes=529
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
class CAtomServer;
class CDataObject;
class CGame;
class CGraphicalObject;
class CPtrList;
class CSprite;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGame { public: long GetIterations(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { S2 *f0; int unk4; S7 *f8; };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int unk4; };
struct S5 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int unk0[31]; int f7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int f94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int fb8; int unkbc; int unkc0; int unkc4; int unkc8; int fcc; int unkd0; int unkd4; int unkd8; int unkdc; int fe0; void fn_00443130(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int unk0[20]; int f50; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S9 { int unk0; S2 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S10 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00583fb0;
extern int g_005d2fa0;
int __stdcall fn_0052760e(int);
int __stdcall fn_00527614(int, S7 *);

void S7::fn_00443130(void)
{
    S7 *v0;
    S8 *v1;
    int v2;
    S8 *v3;
    S2 *v4;
    S2 *v5;
    int v7;
    S8 *v8;
    int v9;
    S2 *v11;
    S9 *v12;
    S7 *v15;
    int v16;
    S3 *v17;
    int v18;
    int v19;
    S5 *v20;
    int v21;
    S4 loc16;
    S10 loc8;

    v0 = this;
    this->f94 = (int)((class CGame *)g_005d2fa0)->GetIterations();
    this->fcc = 0;
    this->fb8 = 0;
    this->fe0 = 0;
    v1 = (S8 *)(int)((class CGraphicalObject *)this)->GetProperties();
    v2 = g_00541d98;
    if ((int)((class CDataObject *)v1)->GetByteProperty(0x18, 0) == 1) {
        goto L004433b4;
    }
    if ((int)((class CDataObject *)v1)->GetByteProperty(0x16, 0) == 1) {
        goto L004433b4;
    }
    if ((int)((class CDataObject *)v1)->GetByteProperty(0x40, 0) == 1) {
        goto L004433b4;
    }
    v3 = (S8 *)(int)((class CGraphicalObject *)this)->GetProperties();
    v4 = 0;
    loc16.f0 = v3->f50;
    v5 = 0;
    if (loc16.f0 <= 0) {
        v11 = 0;
    } else {
        v11 = 0;
        do {
            v7 = ((S1 *)((int)v3 + 0x48))->f4;
            v8 = (S8 *)((int *)v7)[(int)v5];
            if (!fn_0052760e((int)&g_00583fb0)) {
            } else if ((unsigned char)(int)((class CDataObject *)v8)->GetByteProperty(0xa, 0) <= 0) {
            } else if ((int)v11 >= ((int)((class CDataObject *)v8)->GetByteProperty(0xb, 0) & 0xff)) {
            } else {
                v9 = (int)((class CDataObject *)v8)->GetByteProperty(0xb, 0);
                v4 = (S2 *)(v9 & 0xff);
                v11 = (S2 *)(v9 & 0xff);
            }
            v5 = (S2 *)((int)v5 + 1);
        } while ((int)(S2 *)((int)v5 + 1) < loc16.f0);
    }
    if (v11) {
        v4 = (S2 *)(((int)v11 * 5 / 3) << 5);
    }
    v12 = (S9 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    if (!v12->f4) {
        goto L004433b4;
    }
    v5 = v12->f4;
    goto L00443258;
L00443367:
    if (v21 <= 0xa0) {
        fn_00527614(v0->fb8, v15);
    }
    if (v21 > 0x30) {
        goto L004433a2;
    }
L0044338b:
    fn_00527614(v0->fcc, v15);
L004433a2:
    v2 = g_00541d98;
L004433a8:
    if (v5 != 0) {
L00443258:
        v15 = v5->f8;
        v5 = v5->f0;
        if (!((class CSprite *)v15)->IsVisible()) {
            goto L004433a8;
        }
        if (v15 == v0) {
            goto L004433a8;
        }
        (int)((class CGraphicalObject *)v15)->GetProperties();
        if (((char (__stdcall *)(int, int))v2)(0, 0) != 8) {
            goto L004432a5;
        }
        if (v15->f7c > 0x32) {
            goto L004433a8;
        }
        if (!v15->f7c) {
            goto L004433a8;
        }
L004432a5:
        if ((unsigned char)((char (__stdcall *)(int, int))v2)(0, 0) >= 20) {
            goto L004433a8;
        }
        if ((unsigned char)((char (__stdcall *)(int, int))v2)(0, 0) > 7) {
            goto L004432e1;
        }
        if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 1) {
            goto L004433a8;
        }
        if (((char (__stdcall *)(int, int))v2)(0x40, 0) == 1) {
            goto L004433a8;
        }
L004432e1:
        v16 = g_00541d18;
        v17 = ((S3 * (__stdcall *)(S4 *))v16)(&loc16);
        v18 = v17->f0;
        v19 = v17->f4;
        v20 = ((S5 * (__stdcall *)(int))v16)((int)&loc8);
        if ((((v20->f0 - v18) ^ ((v20->f0 - v18) >> 0x1f)) - ((v20->f0 - v18) >> 0x1f)) < (((v20->f4 - v19) ^ ((v20->f4 - v19) >> 0x1f)) - ((v20->f4 - v19) >> 0x1f))) {
            v21 = ((v20->f4 - v19) ^ ((v20->f4 - v19) >> 0x1f)) - ((v20->f4 - v19) >> 0x1f);
        } else {
            v21 = ((v20->f0 - v18) ^ ((v20->f0 - v18) >> 0x1f)) - ((v20->f0 - v18) >> 0x1f);
        }
        if (!v4) {
            goto L00443367;
        }
        if (v21 > (int)v4) {
            goto L00443344;
        }
        fn_00527614(v0->fe0, v15);
L00443344:
        if (v21 > 0xa0) {
            goto L00443360;
        }
        fn_00527614(((S6 *)((int)v0 + 0xb0))->f8, v15);
L00443360:
        if (v21 > 0x30) {
            goto L004433a2;
        }
        goto L0044338b;
    }
L004433b4:
    ;
}
