// 0x00420210 OPEN flags=/O2 /GX size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_00420210@S1@@QAEDXZ" is 144 bytes, declared 196; DISTANCE order=13 size=52 slots=0 regs_local=1 regs_eval=0 bytes=115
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
struct S1 { int unk0; S7 *f4; int unk8; S3 *fc; int unk10; int unk14; unsigned char f18; char fn_00420210(void); };
struct S2 { S3 *fn_004203d0(S7 *, int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int f0; };
struct S5 { int f0; S2 *f4; int f8; int unkc; int unk10; };
struct S6 { int fn_00512a40(int, int, int, int, int, int); };
struct S7 { int unk0[72]; S8 *f120; int fn_00479ae0(int, S4 *, int, S5 *); };
struct S8 { int fn_00407dd0(int); };
extern S6 *g_005d2fe0;
S2 *fn_005272b0(int);

char S1::fn_00420210(void)
{
    S2 *v0;
    S3 *v1;
    unsigned char v2;
    S4 loc24;
    S5 loc20;

    this->f4->f120->fn_00407dd0(0x50);
    this->f4->fn_00479ae0(0, &loc24, 0, &loc20);
    v0 = fn_005272b0(0x38);
    loc20.f4 = v0;
    if (!v0) {
        v1 = 0;
L00420289:
        this->fc = v1;
        v1->vf5();
        v2 = this->f18;
        if (!v2) {
        } else {
            v2 = (char)g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2b02, 1, 0, 1, 0);
        }
        return v2;
    }
    v1 = v0->fn_004203d0(this->f4, 0, loc20.f0 - 1, loc24.f0, -2);
    goto L00420289;
}
