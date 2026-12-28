// 0x00435960 MATCH flags=/O2 size=68
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; void fn_00435960(void); };
struct S2 { int fn_0045a830(int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

void S1::fn_00435960(void)
{
    int v0;

    this->f1c = g_005d23e8->fn_0045a830(this ? 4 + (int)this : 0, 1);
    g_005d2fe0->fn_00512a40(v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties(), this->f20, 1, this->f1c, 0, 0);
}
