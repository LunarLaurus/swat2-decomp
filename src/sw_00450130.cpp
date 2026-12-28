// 0x00450130 OPEN flags=/O2 /GX size=494
// OPEN: DIFFERENT size differs: the object's function "?fn_00450130@S1@@QAEHXZ" is 432 bytes, declared 494; DISTANCE order=38 size=62 slots=0 regs_local=20 regs_eval=1 bytes=324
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
class CPtrList;
class CSprite;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[53]; S10 *ff8; int unkfc[11]; int f128; S7 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00450130(void); };
struct S2 { int unk0[58]; S3 *fe8; };
struct S3 { int unk0[32]; int f80; };
struct S4 { int unk0; S5 *f4; };
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { int unk0[59]; int fec; int fn_004435b0(void); int fn_00443830(void); };
struct S7 { int fn_00407b70(int); };
struct S8 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S9 { int unk0[114]; int f1c8; };
struct S10 { int fn_00448f70(int, int); };
extern int g_00541bcc;
extern int g_00541d30;
extern int g_00576150;
extern int g_00577648;
extern int g_00577658;
extern S9 *g_005d2fa0;
S2 *fn_005027a0(void);
S1 *fn_005272b0(int);
int __stdcall fn_0052760e(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S8 *, int);

int S1::fn_00450130(void)
{
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S5 *v5;
    S5 *v6;
    S6 *v7;
    S4 *v9;
    S5 *v11;
    S5 *v12;
    S6 *v13;
    S1 *v15;
    S1 *v17;
    S7 *v18;
    S8 loc28;

    v17 = this;
    this->f128 = !this->f128;
    v1 = fn_005027a0();
    v2 = v1->fe8;
    if (this->f128) {
        this->ff8->fn_00448f70(0xea, 1);
        v3 = (S4 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
        v5 = v3->f4;
        if (!v5) {
            v17 = this;
        } else {
            for (;;) {
                v6 = v5->f0;
                v7 = v5->f8;
                if (fn_0052760e((int)&g_00576150)) {
                    if (!((class CSprite *)v7)->IsVisible()) {
                        goto L004501cd;
                    }
                    v7->fn_004435b0();
                }
L004501cd:
                if (v6 == 0) {
                    break;
                }
                v5 = v6;
            }
        }
        if (!v2) {
            v15 = v17;
        } else {
            v2->f80 = 0;
            v15 = v17;
        }
    } else {
        v9 = (S4 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
        v11 = v9->f4;
        if (!v11) {
            v17 = this;
        } else {
L00450200:
            v12 = v11->f0;
            v13 = v11->f8;
            if (fn_0052760e((int)&g_00576150)) {
                if (!v13->fec) {
                    goto L00450230;
                }
                if (!((class CSprite *)v13)->IsVisible()) {
                    goto L00450230;
                }
                v13->fn_00443830();
            }
L00450230:
            if (v12 != 0) {
                v11 = v12;
                goto L00450200;
            }
        }
        v17->ff8->fn_00448f70(0xea, 0);
        v15 = v17;
    }
    if (g_005d2fa0->f1c8) {
        v17 = fn_005272b0(0x80);
        if (!v17) {
            goto L004502c7;
        }
        v18 = v17->fn_00407530((int)&g_00577648, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v17 = fn_005272b0(0x80);
        if (v17) {
            v18 = v17->fn_00407530((int)&g_00577658, 0, 1, 0, 0, 0, 0, 1);
        } else {
L004502c7:
            v18 = 0;
        }
    }
    v18->fn_00407b70(1);
    loc28.f0 = 0x2e;
    loc28.f4 = 0xd3;
    loc28.f8 = 0xd6;
    loc28.fc = 0xe5;
    return InvalidateRect(v15->f20, &loc28, 0);
}
