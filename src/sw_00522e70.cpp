// 0x00522e70 OPEN flags=/O2 /GX size=280
// OPEN: DIFFERENT size differs: the object's function "?fn_00522e70@S2@@QAEHHH@Z" is 256 bytes, declared 280; DISTANCE order=63 size=24 slots=0 regs_local=15 regs_eval=2 bytes=211
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; };
struct S2 { int fn_00522980(void); int fn_00522e70(int, int); };
struct S3 { S3 *f0; int unk4; S2 *f8; };
struct S4 { int unk0[85]; S5 *f154; };
struct S5 { int unk0[12]; int f30; };
extern int g_00541c1c;
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
int fn_004a9000(S2 *, S2 *);
int fn_00527794(void);
int __stdcall fn_005277a0(int);

int S2::fn_00522e70(int p1, int p2)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v4;
    S2 *v5;
    int v6;
    S2 *v7;
    S1 loc40;

    v0 = this;
    fn_005277a0(0xa);
    v1 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->GetByteProperty(0, 0) & 0xff;
    if (!((int (__stdcall *)(int, int, S1 *))g_00541c1c)(p1, p2, &loc40)) {
        v7 = this;
        goto L00522f3b;
    }
    v2 = loc40.f4;
    if (!v2) {
        v7 = this;
        goto L00522f3b;
    }
L00522ef5:
    v4 = v2->f0;
    v5 = v2->f8;
    v6 = (int)((class CGraphicalObject *)v5)->GetProperties();
    if (!v6) {
        goto L00522f33;
    }
    switch ((int)((class CDataObject *)v6)->GetByteProperty(0, 0) & 0xff) {
    default:
        break;
    case 0xa:
        if (v1 == 1) {
            goto L00522f78;
        }
        if (v1 == 2) {
            goto L00522f78;
        }
        goto L00522f2f;
    case 0xb:
L00522f2f:
        if (!v1) {
            fn_004a9000(v5, v0);
            return fn_00527794();
        }
L00522f33:
        if (v4 != 0) {
            v2 = v4;
            goto L00522ef5;
        }
        v7 = v0;
L00522f3b:
        v7->fn_00522980();
        return fn_00527794();
    }
    goto L00522f33;
L00522f78:
    fn_004a9000(v5, v0);
    return fn_00527794();
}
