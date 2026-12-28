// 0x004167d0 MATCH flags=/O2 size=53
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int fn_004167d0(void); };
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_004167d0(void)
{
    int v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();

    return (rand() % 0x64) < ((class CDataObject *)v0)->GetByteProperty(0x48, 0);
}
