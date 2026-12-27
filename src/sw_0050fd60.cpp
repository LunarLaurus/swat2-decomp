// 0x0050fd60 OPEN flags=/O2 size=390
// OPEN: DIFFERENT size differs: the object's function "?fn_0050fd60@S1@@QAEPAUS2@@XZ" is 336 bytes, declared 390; DISTANCE order=66 size=54 slots=3 regs_local=4 regs_eval=4 bytes=262
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[200]; int f320; S6 *f324; S2 *fn_0050fd60(void); };
struct S2 { S2 *f0; int unk4; int f8; };
struct S3 { int unk0; S2 *f4; };
struct S4 { int unk0[19]; int f4c; int f50; };
struct S5 { int unk0[114]; int f1c8; };
struct S6 { int unk0; int unk4; int unk8; int fc; };
extern int g_00541d30;
extern int g_00541d98;
extern S5 *g_005d2fa0;
int fn_00406490(S4 *, int);
int __stdcall fn_0052764a(int, int);
int fn_005277f4(void);

S2 *S1::fn_0050fd60(void)
{
    S1 *v0;
    S3 *v1;
    S2 *v3;
    S1 *v4;
    int v5;
    S4 *v7;
    int v8;
    int v10;
    int v11;
    int v12;
    int v13;
    int v15;
    int v16;
    int v17;

    v0 = this;
    if (this->f324->fc) {
        fn_005277f4();
    }
    v1 = (S3 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v3 = v1->f4;
    if (!v3) {
    } else {
        v4 = this;
        goto L0050fda2;
L0050fe3e:
        if ((int)((class CDataObject *)v7)->GetByteProperty(0, 0) == 1) {
            if (!fn_0052764a(v5, 0)) {
                goto L0050fed2;
            }
            if ((int)((class CDataObject *)v7)->GetByteProperty(0x18, 0) == 0) {
                if ((int)((class CDataObject *)v7)->GetByteProperty(0x16, 0) == 0) {
                    if ((int)((class CDataObject *)v7)->GetByteProperty(0x41, 0) != 0) {
                        goto L0050fed2;
                    }
                    if ((int)((class CDataObject *)v7)->GetByteProperty(0x43, 0) != 0) {
                        goto L0050fed2;
                    }
                    v13 = v7->f50;
                    for (v17 = 0; v17 < v13; v17 = v17 + 1) {
                        v15 = v7->f4c;
                        v16 = ((int *)v15)[v17];
                        if (fn_0052764a(v16, 0) == 0) {
                            fn_00406490(v7, v16);
                        }
                    }
                }
            }
        }
L0050fed2:
        if (v3 != 0) {
            v4 = v0;
L0050fda2:
            v5 = v3->f8;
            v3 = v3->f0;
            v7 = (S4 *)(int)((class CGraphicalObject *)v5)->GetProperties();
            if (!g_005d2fa0->f1c8) {
                goto L0050fe3e;
            }
            if ((int)((class CDataObject *)v7)->GetByteProperty(0, 0) != 0) {
                goto L0050fed2;
            }
            if (!fn_0052764a(v5, 0)) {
                goto L0050fed2;
            }
            if ((int)((class CDataObject *)v7)->GetByteProperty(0x18, 0) != 0) {
                goto L0050fed2;
            }
            v8 = v7->f50;
            if (v8 <= 0) {
                goto L0050fed2;
            }
            for (v12 = 0; v12 < v8; v12 = v12 + 1) {
                v10 = v7->f4c;
                v11 = ((int *)v10)[v12];
                if (fn_0052764a(v11, 0) == 0) {
                    fn_00406490(v7, v11);
                }
            }
            goto L0050fed2;
        }
    }
    return v3;
}
