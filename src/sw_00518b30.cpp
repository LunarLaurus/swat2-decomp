// 0x00518b30 MATCH flags=/O2 size=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; void fn_00518b30(void); };
struct S2 { int unk0[150]; S4 *f258; };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { int fn_0047cfa0(int); };
extern S2 *g_005d2fa0;
extern S3 *g_005d2fe0;

void S1::fn_00518b30(void)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) == 0) {
        g_005d2fe0->fn_00512a40(v0, 0x2bb9, 1, 0, 1, 0);
        g_005d2fa0->f258->fn_0047cfa0(0xe);
        return;
    }
    this->f14 = 1;
}
