// 0x004b0d00 MATCH flags=/O2 size=106
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_004730f0(int, int, int, int, int); void fn_004b0d00(int); };
extern int g_00541d98;

void S1::fn_004b0d00(int p1)
{
    class CDataObject *v1;
    int v0;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    v1 = (class CDataObject *)v0;
    this->fn_004730f0((int)v1->GetByteProperty(0x26, 0) & 0xff, v1->GetByteProperty(0x13, 0) & 0xff, v1->GetByteProperty(0x14, 0) & 0xff, v1->GetByteProperty(0x12, 0) & 0xff, (int)v1->GetByteProperty(0x15, 0) & 0xff);
}
