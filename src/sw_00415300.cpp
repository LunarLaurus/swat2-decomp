// 0x00415300 MATCH flags=/O2 size=117
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; int fn_00415300(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[35]; int f8c; };
extern int g_00541d98;
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00415300(void)
{
    int v0;

    return ((class CDataObject *)(v0 = (int)((class CGraphicalObject *)this->f4->f8c)->GetProperties()))->GetByteProperty(0x4c, 0) ? (rand() % 0x64) < 0x5f : (rand() % 0x64) < ((((class CDataObject *)v0)->GetByteProperty(0x47, 0) & 0xff) * 2 / 3);
}
