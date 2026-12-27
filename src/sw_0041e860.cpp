// 0x0041e860 OPEN flags=/O2 /GX size=183
// OPEN: DIFFERENT byte 35 (address 0x0041e883) differs; DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S3 *fc; int fn_0041e860(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d94;
extern S4 *g_005d2fe0;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0041f550, 0x24 bytes, members and their offsets unknown
struct fn_0041f550 : fn_00404670 { fn_0041f550(int); char pad[0x24]; };

int S1::fn_0041e860(void)
{
    S3 *v1;

    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x52, 0)) {
        g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2b18, 1, 0, 1, 0);
        return this->vf9();
    }
    v1 = (S3 *)new fn_0041f550(this->f4);
    this->fc = v1;
    return v1->vf5();
}
