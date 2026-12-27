// 0x005232a0 MATCH flags=/O2 size=53
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[72]; int f120; void fn_005232a0(void); };

void S1::fn_005232a0(void)
{
    int v0;

L005232a0:
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    if ((unsigned char)(int)((class CDataObject *)v0)->GetByteProperty(1, 0) <= 0) {
        goto L005232d2;
    }
L005232bc:
    if (!this->f120) {
        goto L005232d2;
    }
L005232c6:
    ((class CDataObject *)v0)->SetProperty(0x42, (unsigned char)0);
L005232d2:
    return;
}
