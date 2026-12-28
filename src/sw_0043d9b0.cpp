// 0x0043d9b0 OPEN flags=/O2 /GX size=138
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d9b0@S1@@QAEHXZ" is 80 bytes, declared 138; DISTANCE order=16 size=58 slots=0 regs_local=1 regs_eval=0 bytes=58
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; int fn_0043d9b0(void); };
struct S2 { int fn_0043db20(S1 *, int); };
struct S3 { int unk0[72]; S4 *f120; };
struct S4 { int fn_00407b70(int); };
S2 *fn_005272b0(int);

int S1::fn_0043d9b0(void)
{
    S2 *v0;
    int v1;

    this->f8->f120->fn_00407b70(0);
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x19, (unsigned char)1);
    v0 = fn_005272b0(0x18);
    if (v0) {
        v1 = v0->fn_0043db20(this, 0);
        this->f10 = v1;
        return v1;
    }
    this->f10 = 0;
    return 0;
}
