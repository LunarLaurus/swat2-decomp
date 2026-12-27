// 0x00419d30 MATCH flags=/O2 /GX size=279
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); void ChangeCel(int); void ChangeRes(const char *); };
struct S1 { int unk0; int f4; S2 *f8; S5 *fc; int fn_00419d30(void); };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0[13]; int f34; };
struct S4 { };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int fn_00407b70(int); int fn_00407d80(int); };
struct S7 { int unk0[87]; S8 *f15c; };
struct S8 { int unk0[38]; int f98; };
extern int g_0057411c;
extern int g_0057412c;
extern S7 *g_005d2fa0;
int fn_00419e90(int, int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00411710, 0x38 bytes, members and their offsets unknown
struct fn_00411710 : fn_00404670 { fn_00411710(S3 *, int, int, int, int); char pad[0x38]; };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

int S1::fn_00419d30(void)
{
    S2 *v0;
    S3 *v1;
    S5 *v3;
    S6 *v5;

    v0 = this->f8;
    v1 = v0->f8;
    ((class CGraphicalObject *)v1)->AlwaysInLOS(1);
    v1->f34 = 1;
    ((class CGraphicalObject *)v1)->ChangeRes((const char *)(int)&g_0057412c);
    ((class CGraphicalObject *)v1)->ChangeCel(0);
    v3 = (S5 *)new fn_00411710(v1, 0, 7, 0, 0x3c);
    this->fc = v3;
    v3->vf5();
    v5 = (S6 *)new fn_00407530((int)&g_0057411c, 0, 0, 0, 0, 0, 0, 1);
    v5->fn_00407d80(4);
    v5->fn_00407b70(1);
    g_005d2fa0->f15c->f98 = 1;
    return fn_00419e90(this->f4, v0->f1c);
}
