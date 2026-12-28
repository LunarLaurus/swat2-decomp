// 0x00429020 MATCH flags=/O2 size=89
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int fn_00429020(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; };
extern int g_00541918;
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00429020(void)
{
    int v1;
    char v0;

    rand();
    v1 = (int)((class CGraphicalObject *)this->f8->f8)->GetProperties();
    return rand() < ((((0xff & (v0 = ((class CDataObject *)v1)->GetByteProperty(0x47, 0))) << 0xf) - (v0 & 0xff)) / 0x64);
}
