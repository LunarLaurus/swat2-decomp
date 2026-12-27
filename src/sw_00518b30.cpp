// 0x00518b30 OPEN flags=/O2 size=87
// OPEN: DIFFERENT size differs: the object's function "?fn_00518b30@S1@@QAEHXZ" is 96 bytes, declared 87 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=15 size=9 slots=0 regs_local=0 regs_eval=0 bytes=43
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int fn_00518b30(void); };
struct S2 { int unk0[150]; S4 *f258; };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { int fn_0047cfa0(int); };
extern S2 *g_005d2fa0;
extern S3 *g_005d2fe0;

int S1::fn_00518b30(void)
{
    int v0;
    int v1;

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0x18, 0);
    if ((char)v1 != 0) {
        this->f14 = 1;
        return v1;
    }
    g_005d2fe0->fn_00512a40(v0, 0x2bb9, 1, 0, 1, 0);
    return g_005d2fa0->f258->fn_0047cfa0(0xe);
}
