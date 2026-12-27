// 0x0047afa0 OPEN flags=/O2 size=115
// OPEN: DIFFERENT size differs: the object's function "?fn_0047afa0@@YAHXZ" is 128 bytes, declared 115 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=15 size=13 slots=0 regs_local=0 regs_eval=0 bytes=85
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0[87]; S3 *f15c; int unk160[193]; int f464; };
struct S3 { int unk0[255]; int f3fc; };
struct S4 { int unk0[92]; int f170; };
extern int g_00541d98;
extern S2 *g_005d2fa0;

int fn_0047afa0(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    S4 *v4;
    S1 *v5;
    int v6;

    v0 = g_005d2fa0;
    v1 = v0->f15c;
    v2 = v0->f464;
    v3 = v1->f3fc;
    v4 = (S4 *)((int *)v2)[v3];
    if (v4->f170 <= 0) {
        return 1;
    }
    v5 = (S1 *)((int)v4 + 0x80);
    for (v6 = 0; v6 < v4->f170; v6 = v6 + 1, v5 = (S1 *)((int)v5 + 4)) {
        if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v5->f0)->GetProperties())->GetByteProperty(0x18, 0)) {
            return 0;
        }
    }
    return 1;
}
