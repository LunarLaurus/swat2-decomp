// 0x00523260 MATCH flags=/O2 size=53
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[72]; int f120; void fn_00523260(void); };

void S1::fn_00523260(void)
{
    int v0;

L00523260:
    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    if ((unsigned char)(int)((class CDataObject *)v0)->GetByteProperty(1, 0) <= 0) {
        goto L00523292;
    }
L0052327c:
    if (!this->f120) {
        goto L00523292;
    }
L00523286:
    ((class CDataObject *)v0)->SetProperty(0x42, (unsigned char)1);
L00523292:
    return;
}
