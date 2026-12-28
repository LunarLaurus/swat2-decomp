// 0x0043d920 OPEN flags=/O2 /GX size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d920@S1@@QAEHXZ" is 80 bytes, declared 133; DISTANCE order=21 size=53 slots=0 regs_local=1 regs_eval=0 bytes=55
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; S2 *f8; int fn_0043d920(void); int fn_0043edd0(void); };
struct S2 { int unk0[72]; S3 *f120; };
struct S3 { int fn_00407a90(void); };
extern int g_00545dc0;
extern int g_00545dc8;

int S1::fn_0043d920(void)
{
    S2 *v0;
    S3 *v1;

    this->f0 = (int)&g_00545dc8;
    this->f4 = (int)&g_00545dc0;
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x19, (unsigned char)0);
    v0 = this->f8;
    v1 = v0->f120;
    if (v1) {
        v1->fn_00407a90();
        this->f8->f120 = 0;
    }
    return this->fn_0043edd0();
}
