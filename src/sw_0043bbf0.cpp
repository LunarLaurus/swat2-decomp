// 0x0043bbf0 OPEN flags=/O2 /GX size=145
// OPEN: DIFFERENT byte 86 (address 0x0043bc46) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=6 bytes=10
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S5 *f18; int fn_0043bbf0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int fc; int f10; };
extern S4 *g_005d2fe0;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043c770, 0x24 bytes, members and their offsets unknown
struct fn_0043c770 : fn_00404670 { fn_0043c770(int, int, int); char pad[0x24]; };

int S1::fn_0043bbf0(void)
{
    S3 *v1;

    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2baf, 1, 0, 1, 0);
    v1 = (S3 *)new fn_0043c770(this->f4, this->f18->fc, this->f18->f10);
    this->fc = v1;
    return v1->vf5();
}
