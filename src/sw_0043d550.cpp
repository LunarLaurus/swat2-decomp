// 0x0043d550 OPEN flags=/O2 /GX size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d550@S1@@QAEXXZ" is 288 bytes, declared 279 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=36 size=9 slots=0 regs_local=0 regs_eval=3 bytes=164
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); void HideIt(void); };
struct S1 { int unk0; int unk4; S4 *f8; S2 *fc; S2 *f10; int f14; int unk18; int f1c; void fn_0043d550(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S3 { };
struct S4 { int unk0[83]; unsigned char f14c; char fn_0043fe00(void); char fn_0043fe30(void); };
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0043db20, 0x18 bytes, members and their offsets unknown
struct fn_0043db20 : fn_00404670 { fn_0043db20(S1 *, int); char pad[0x18]; };

void S1::fn_0043d550(void)
{
    S2 *v0;
    S2 *v2;

    if (!this->fc) {
        goto L0043d58a;
    }
    this->fc->vf6();
    if (!this->fc) {
        goto L0043d583;
    }
    this->fc->vf1(1);
L0043d583:
    this->fc = 0;
L0043d58a:
    v0 = this->f10;
    if (v0) {
        this->fc = v0;
        this->f10 = 0;
        v0->vf5();
        return;
    }
    if (!this->f8->fn_0043fe00()) {
        goto L0043d5e8;
    }
    this->f8->f14c = 1;
    ((class CGraphicalObject *)this->f8)->HideIt();
    this->f14 = 1;
    return;
L0043d5e8:
    if (this->f8->fn_0043fe30()) {
        this->f1c = 1;
        return;
    }
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x19, (unsigned char)1);
    v2 = (S2 *)new fn_0043db20(this, 1);
    this->fc = v2;
    v2->vf5();
}
