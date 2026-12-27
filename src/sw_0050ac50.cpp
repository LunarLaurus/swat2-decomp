// 0x0050ac50 OPEN flags=/O2 size=311
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ac50@S1@@QAEPAUS2@@H@Z" is 304 bytes, declared 311; DISTANCE order=60 size=7 slots=0 regs_local=35 regs_eval=0 bytes=242
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
class CSprite;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { int unk0[270]; int f438; int unk43c[33]; int f4c0; int unk4c4; int f4c8; S2 *fn_005084e0(void); S2 *fn_00508670(void); S2 *fn_0050ac50(int); };
struct S2 { int unk0[249]; int f3e4; int f3e8; int fn_00507310(short); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0; S5 *f4; };
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { int fn_00442aa0(int); };
extern int g_00541d98;
extern S2 *g_005d2fa0;
int __stdcall fn_00527638(S6 *);

S2 *S1::fn_0050ac50(int p1)
{
    S1 *v1;
    S2 *v2;
    int v3;
    int v6;
    int v7;
    S1 *v8;
    int v10;
    S4 *v11;
    S5 *v12;
    S5 *v14;
    S6 *v15;
    S3 *v16;
    S2 *v19;

    v19 = g_005d2fa0;
    v1 = this;
    if (p1 >= v19->f3e8) {
        return v19;
    }
    v2 = g_005d2fa0;
    v3 = v2->f3e4;
    v16 = (S3 *)((int *)v3)[p1];
    if (!v16) {
        v19 = this->fn_00508670();
        return v19;
    }
    v6 = 0;
    if (v16->f8 <= 0) {
        v1 = this;
        goto L0050ad5c;
    }
    v7 = 0;
    v8 = this;
    goto L0050acb3;
L0050ad23:
    v15->fn_00442aa0(1);
    fn_00527638(v15);
    for (;;) {
L0050ad40:
        v6 = v6 + 1;
        if (v6 >= v16->f8) {
            break;
        }
        v7 = v6;
        v8 = v1;
L0050acb3:
        v10 = g_005d2fa0->fn_00507310(((short *)v16->f4)[v7]);
        if ((int)((class CDataObject *)v10)->GetByteProperty(0x18, 0) != 0) {
            goto L0050ad40;
        }
        if ((int)((class CDataObject *)v10)->GetByteProperty(0x16, 0) != 0) {
            goto L0050ad40;
        }
        if ((int)((class CDataObject *)v10)->GetByteProperty(0x41, 0) != 0) {
            goto L0050ad40;
        }
        v11 = (S4 *)(int)((class CAtomServer *)((int)v8 + 0x48))->GetGraphObjList();
        v12 = v11->f4;
        if (!v12) {
            goto L0050ad40;
        }
        do {
            v14 = v12->f0;
            v15 = v12->f8;
            if (((class CSprite *)v15)->IsVisible()) {
                if ((int)((class CGraphicalObject *)v15)->GetProperties() == v10) {
                    goto L0050ad23;
                }
            }
            v12 = v14;
        } while (v12 != 0);
    }
L0050ad5c:
    if (v1->f4c0) {
        v1->f4c8 = 1;
    }
    v1->f438 = p1;
    v19 = v1->fn_005084e0();
    return v19;
}
