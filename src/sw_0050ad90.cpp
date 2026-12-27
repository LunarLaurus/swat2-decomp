// 0x0050ad90 OPEN flags=/O2 size=316
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ad90@S1@@QAEHH@Z" is 304 bytes, declared 316; DISTANCE order=59 size=12 slots=2 regs_local=31 regs_eval=0 bytes=252
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[269]; S4 *f434; int unk438; int unk43c; int unk440; int f444; int f448; int fn_00507390(int); int fn_0050ad90(int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int unk0[89]; int f164; };
extern int g_00541d98;

int S1::fn_0050ad90(int p1)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S3 *v3;
    S4 *v4;
    int v5;
    S2 *v6;
    S3 *v7;
    S3 *v8;
    S4 *v9;

    if (!(p1 - 0)) {
        if (!this->f448) {
            goto L0050aec2;
        }
        return this->fn_00507390(0);
    }
    switch (p1 - 0) {
    case 2:
        goto L0050adb6;
    case 1:
        if (!this->f444) {
            goto L0050aec2;
        }
        return this->fn_00507390(1);
    default:
        goto L0050aec2;
    }
L0050adb6:
    if (!this->f434) {
        goto L0050ae2d;
    }
    v0 = (int)((class CGraphicalObject *)this->f434)->GetProperties();
    p1 = v0;
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0xd) {
        goto L0050ae2d;
    }
    v1 = (S2 *)(int)((class CAtomServer *)((int)this + 0x48))->GetGraphObjList();
    if (!v1->f4) {
        goto L0050ae2d;
    }
    v2 = v1->f4;
L0050adec:
    v3 = v2->f0;
    v4 = v2->f8;
    v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
    if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) != 0xd) {
        goto L0050ae25;
    }
    if (p1 == v5) {
        goto L0050ae25;
    }
    if ((int)((class CDataObject *)v5)->GetByteProperty(0x18, 0) != 0) {
        goto L0050ae25;
    }
    if (v4->f164 != 0) {
    } else {
L0050ae25:
        if (v3 != 0) {
            v2 = v3;
            goto L0050adec;
        }
L0050ae2d:
        v6 = (S2 *)(int)((class CAtomServer *)((int)this + 0x48))->GetGraphObjList();
        if (!v6->f4) {
            goto L0050aec2;
        }
        v7 = v6->f4;
        for (;;) {
            v8 = v7->f0;
            v9 = v7->f8;
            v5 = (int)((class CGraphicalObject *)v9)->GetProperties();
            if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) == 0xd) {
                if ((int)((class CDataObject *)v5)->GetByteProperty(0x18, 0) != 0) {
                    goto L0050ae74;
                }
                if (v9->f164 != 0) {
                    goto L0050ae82;
                }
            }
L0050ae74:
            if (v8 == 0) {
                break;
            }
            v7 = v8;
        }
        return 0;
    }
L0050ae82:
    return v5;
L0050aec2:
    return 0;
}
