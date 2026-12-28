// 0x004b2010 MATCH flags=/O2 size=106
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_004730f0(int, int, int, int, int); void fn_004b2010(int); };
extern int g_00541d98;

void S1::fn_004b2010(int p1)
{
    class CDataObject *v1;

    this->fn_004730f0((v1 = (class CDataObject *)((class CGraphicalObject *)p1)->GetProperties())->GetByteProperty(0x26, 0) & 0xff, (int)v1->GetByteProperty(0x13, 0) & 0xff, (int)v1->GetByteProperty(0x14, 0) & 0xff, (int)v1->GetByteProperty(0x12, 0) & 0xff, (int)v1->GetByteProperty(0x1d, 0) & 0xff);
}
