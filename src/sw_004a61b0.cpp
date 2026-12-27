// 0x004a61b0 OPEN flags=/O2 size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_004a61b0@S3@@QAEHHHHHH@Z" is 208 bytes, declared 202 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=18 size=6 slots=0 regs_local=5 regs_eval=5 bytes=152
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned short); void GetID(unsigned long *, int *); void SetProperty(int, unsigned char); };
struct S1 { int f0; int f4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; };
struct S2 { S5 *f0; };
struct S3 { int unk0[1018]; int ffe8; int fn_004a61b0(int, int, int, int, int); };
struct S4 { int unk0[114]; int f1c8; S6 *fn_00507310(int); };
struct S5 { int unk0; int f4; };
struct S6 { int fn_005219d0(int, int); };
extern int g_00541d80;
extern S4 *g_005d2fa0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S3::fn_004a61b0(int p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v1;
    int v2;
    S1 loc40;

    if (g_005d2fa0->f1c8 != p5) {
        v2 = p5;
        return v2;
    }
    v0 = SendMessageA(this->ffe8, 0x199, p3, 0);
    ((class CDataObject *)v0)->AssignProperty(6, (unsigned short)p4);
    v1 = g_005d2fa0->fn_00507310(p2)->fn_005219d0(v0, 0);
    // STAND-IN: unknown type, value read or written at +0x1c8, the structure is unknown
    ((class CDataObject *)v1)->SetProperty(0xe, (unsigned char)*(char *)((char *)g_005d2fa0 + 456));
    ((class CDataObject *)v1)->GetID((unsigned long *)(int)&p3, (int *)(int)&p5);
    loc40.f0 = 0x3b;
    loc40.f8 = p5;
    loc40.f4 = p2;
    loc40.f10 = g_005d2fa0->f1c8;
    v2 = ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc40, 0x28);
    return v2;
}
