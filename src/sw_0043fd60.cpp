// 0x0043fd60 OPEN flags=/O2 size=159
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fd60@S4@@QAEPAU1@H@Z" is 144 bytes, declared 159; DISTANCE order=24 size=15 slots=0 regs_local=0 regs_eval=7 bytes=94
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeDirection(int); void ChangeLoop(int); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0[87]; int f15c; int unk160[28]; int f1d0; S4 *fn_0043fd60(int); };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int unk4; };
extern int g_00541b48;
extern int g_00541bf0;
extern int g_00541c14;
extern int g_00541c18;

S4 *S4::fn_0043fd60(int p1)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    int v4;
    S5 loc16;
    S6 loc8;

    v0 = g_00541b48;
    this->f1d0 = p1;
    this->f15c = 0;
    v1 = ((S1 * (__stdcall *)(int, int))v0)((int)&loc16, 0);
    ((int (__stdcall *)(int, int))g_00541bf0)(v1->f0, v1->f4);
    v2 = ((S2 * (__stdcall *)(int, int))v0)((int)&loc16, 1);
    v3 = ((S3 * (__stdcall *)(int, int, int, int))v0)((int)&loc8, 0, v2->f0, v2->f4);
    v4 = ((int (*)(int))g_00541c18)(((int (*)(int, int))g_00541c14)(v3->f0, v3->f4));
    ((class CGraphicalObject *)this)->ChangeDirection(v4);
    ((class CGraphicalObject *)this)->ChangeLoop(v4);
    return this;
}
