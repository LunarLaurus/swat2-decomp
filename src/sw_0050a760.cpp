// 0x0050a760 MATCH flags=/O2 size=47
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[188]; int f2f0; void fn_0050a760(int); };

void S1::fn_0050a760(int p1)
{
    int v1;
    int v2 = ((int)((class CDataObject *)(v1 = ((int *)this->f2f0)[p1]))->GetByteProperty(7, 0) & 0xff) + 1;

    ((class CDataObject *)v1)->SetProperty(7, v2);
}
