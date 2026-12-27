// 0x0050ac50 OPEN flags=/O2 size=311
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ac50@S1@@QAEPAU1@H@Z" is 304 bytes, declared 311; DISTANCE order=42 size=7 slots=0 regs_local=28 regs_eval=1 bytes=221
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
class CSprite;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: int IsVisible(void); };
struct S1 { int unk0[270]; int f438; int unk43c[33]; int f4c0; int unk4c4; int f4c8; int fn_005084e0(void); int fn_00508670(void); S1 *fn_0050ac50(int); };
struct S2 { int unk0[249]; int f3e4; int f3e8; int fn_00507310(short); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0; S5 *f4; };
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { int fn_00442aa0(int); };
extern int g_00541d98;
extern S2 *g_005d2fa0;
int __stdcall fn_00527638(S6 *);

S1 *S1::fn_0050ac50(int p1)
{
    S2 *v1;
    int v2;
    int v5;
    int v6;
    S1 *v7;
    int v9;
    S4 *v10;
    S5 *v11;
    S5 *v13;
    S6 *v14;
    S3 *v15;
    S1 *v17;

    v17 = this;
    if (p1 >= g_005d2fa0->f3e8) {
        goto L0050ad7e;
    }
    this->fn_00508670();
    v1 = g_005d2fa0;
    v2 = v1->f3e4;
    v15 = (S3 *)((int *)v2)[p1];
    if (!v15) {
        goto L0050ad7e;
    }
    v5 = 0;
    if (v15->f8 <= 0) {
        v17 = this;
        goto L0050ad5c;
    }
    v6 = 0;
    v7 = this;
    goto L0050acb3;
L0050ad23:
    v14->fn_00442aa0(1);
    fn_00527638(v14);
    for (;;) {
L0050ad40:
        v6 = v5 + 1;
        v5 = v6;
        if (v6 >= v15->f8) {
            break;
        }
        v7 = v17;
L0050acb3:
        v9 = g_005d2fa0->fn_00507310(((short *)v15->f4)[v6]);
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x18, 0) != 0) {
            goto L0050ad40;
        }
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x16, 0) != 0) {
            goto L0050ad40;
        }
        if ((int)((class CDataObject *)v9)->GetByteProperty(0x41, 0) != 0) {
            goto L0050ad40;
        }
        v10 = (S4 *)(int)((class CAtomServer *)((int)v7 + 0x48))->GetGraphObjList();
        v11 = v10->f4;
        if (!v11) {
            goto L0050ad40;
        }
L0050acfe:
        v13 = v11->f0;
        v14 = v11->f8;
        if (((class CSprite *)v14)->IsVisible()) {
            if ((int)((class CGraphicalObject *)v14)->GetProperties() == v9) {
                goto L0050ad23;
            }
        }
        if (v13 != 0) {
            v11 = v13;
            goto L0050acfe;
        }
    }
L0050ad5c:
    if (!v17->f4c0) {
        goto L0050ad70;
    }
    v17->f4c8 = 1;
L0050ad70:
    v17->fn_005084e0();
    v17->f438 = p1;
L0050ad7e:
    ;
    return this;
}
