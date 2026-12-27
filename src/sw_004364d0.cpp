// 0x004364d0 OPEN flags=/O2 /GX size=149
// OPEN: DIFFERENT byte 22 (address 0x004364e6) differs; DISTANCE order=6 size=0 slots=0 regs_local=12 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S5 *f4; int unk8; S3 *fc; void fn_004364d0(void); };
struct S2 { };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { int unk0[92]; S6 *f170; };
struct S6 { int f0; int f4; };
extern S4 *g_005d2fe0;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00436570, 0x1c bytes, members and their offsets unknown
struct fn_00436570 : fn_00404670 { fn_00436570(S5 *, int, int); char pad[0x1c]; };

void S1::fn_004364d0(void)
{
    S3 *v1;

L004364d0:
    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2bab, 1, 0, 1, 0);
    v1 = (S3 *)new fn_00436570(this->f4, this->f4->f170->f0, this->f4->f170->f4);
L00436543:
    this->fc = v1;
    v1->vf5();
    return;
}
