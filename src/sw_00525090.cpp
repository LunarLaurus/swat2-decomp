// 0x00525090 MATCH flags=/O2 size=63
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S1 *fn_00525000(void); S1 *fn_00525090(void); };

S1 *S1::fn_00525090(void)
{
    S1 *v2;
    int v1;
    S1 *v0 = this->fn_00525000();

    return v0 == 0 ? v0 : (S1 *)(((class CDataObject *)(v1 = (int)((class CGraphicalObject *)v0)->GetProperties()))->GetByteProperty(0, 0) == 3 ? (v2 = v0->fn_00525000()) != 0 : 1);
}
