// 0x0044c150 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c150@S1@@QAEHXZ" is 96 bytes, declared 106; DISTANCE order=24 size=10 slots=0 regs_local=9 regs_eval=0 bytes=68
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[30]; S5 *f78; int fn_0044c150(void); };
struct S2 { int unk0[130]; S3 *f208; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int fn_005226c0(int, int); };
struct S5 { int fn_00407b70(int); };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;
int fn_005278b4(void);

int S1::fn_0044c150(void)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    S4 *v4;

    this->f78->fn_00407b70(0);
    v0 = g_005d2fa0;
    v1 = v0->f208;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        if ((unsigned char)(int)((class CDataObject *)(int)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(1, 0) > 60) {
            v4->fn_005226c0(0, 0xd1);
        }
        v1 = v3;
    }
    return fn_005278b4();
}
