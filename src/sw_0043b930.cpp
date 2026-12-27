// 0x0043b930 OPEN flags=/O2 /GX size=296
// OPEN: DIFFERENT size differs: the object's function "?fn_0043b930@S1@@QAEHXZ" is 272 bytes, declared 296; DISTANCE order=16 size=24 slots=0 regs_local=0 regs_eval=13 bytes=143
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; int unk8; S5 *fc; int unk10; int f14; int fn_0043b930(void); };
struct S2 { int unk0[78]; int f138; int f13c; int fn_00442b30(void); };
struct S3 { int unk0[87]; S8 *f15c; int unk160[187]; S2 *f44c; int fn_005085d0(S2 *); };
struct S4 { };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int fn_0044a530(int); };
struct S7 { int fn_00512a40(int, int, int, int, int, int); };
struct S8 { int unk0[88]; int f160; };
extern S6 *g_005d23dc;
extern S3 *g_005d2fa0;
extern S7 *g_005d2fe0;
int __stdcall fn_0052764a(S2 *, int);
int __stdcall fn_00527656(int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043d860, 0x1c bytes, members and their offsets unknown
struct fn_0043d860 : fn_00404670 { fn_0043d860(S2 *); char pad[0x1c]; };

int S1::fn_0043b930(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S5 *v4;

    this->f14 = 0xf0;
    if (this->f4->fn_00442b30()) {
        g_005d23dc->fn_0044a530(0);
        g_005d2fa0->fn_005085d0(this->f4);
    }
    v0 = this->f4;
    v0->f138 = 6;
    v0->f13c = 6;
    v1 = fn_0052764a(this->f4, 0);
    if (v1) {
        fn_00527656(v1);
    }
    v2 = g_005d2fa0;
    if (this->f4 == v2->f44c) {
        v2->f44c = 0;
        g_005d2fa0->f15c->f160 = 0;
        g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2dd8, 1, 0, 2, 0);
    }
    v4 = (S5 *)new fn_0043d860(this->f4);
    this->fc = v4;
    return v4->vf5();
}
