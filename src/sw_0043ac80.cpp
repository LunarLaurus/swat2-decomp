// 0x0043ac80 OPEN flags=/O2 size=810
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ac80@S4@@QAEXH@Z" is 736 bytes, declared 810; DISTANCE order=147 size=74 slots=10 regs_local=37 regs_eval=18 bytes=555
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
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); unsigned short GetWordProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int unkc; unsigned char f10; char unk11; short unk12; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int f10; S5 *f14; void fn_0043ac80(int); };
struct S5 { S6 *fn_00407530(S5 *, int, int, int, int, int, int, int); int fn_004222b0(int, int); int fn_0043f260(int, int, int); };
struct S6 { int fn_00407b70(int); int fn_00407d30(int, int); int fn_00407dd0(int); };
struct S7 { S5 *f0; S5 *f4; S5 *f8; int fn_005275de(void); int fn_005277c4(int); };
struct S8 { int fn_0051ad80(S5 *); };
extern int g_00541924;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00573fb4;
extern int g_00574ec8;
extern int g_005753f8;
extern int g_00575410;
extern int g_00575424;
extern int g_00575428;
extern int g_00575430;
extern int g_00575438;
extern int g_00575440;
extern int g_00575448;
extern int g_00575450;
extern int g_00575464;
extern int g_00575478;
extern int g_00575a4c;
extern S8 *g_005d313c;
int fn_004a99d0(int, int, int);
S5 *fn_005272b0(int);
int __stdcall fn_005277d6(int);
extern "C" __declspec(dllimport) int _mbsicmp(S5 *, int);

void S4::fn_0043ac80(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S5 *v5;
    S6 *v6;
    S1 *v7;
    S5 *v8;
    S5 *v9;
    int v10;
    int v11;
    S7 loc36;
    S7 loc32;
    S2 loc20;

    loc36.f0 = 0;
    if (this->f14) {
        g_005d313c->fn_0051ad80(this->f14);
        this->f14 = 0;
    }
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v0 = (int)((class CGraphicalObject *)*(int *)((char *)this - 20))->GetProperties();
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x4d, 0) != 1) {
        goto L0043acf1;
    }
    fn_004a99d0(this->f10, g_00575a4c, 0xf5);
    goto L0043ad3d;
L0043acf1:
    fn_004a99d0(this->f10, 0xf4240 / (0x64 - (((int)((class CDataObject *)v0)->GetByteProperty(0xd, 0) & 0xff) << 1) / 3), 0xf5);
    ((class CDataObject *)v0)->SetProperty(0x25, (unsigned char)1);
L0043ad3d:
    v1 = (int)((class CGraphicalObject *)this->f10)->GetProperties();
    (&loc32)->fn_005277c4((int)&g_00575478);
    if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 3) {
        goto L0043ad75;
    }
    v4 = (int)&g_00575464;
    goto L0043aea0;
L0043ad75:
    if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 7) {
        goto L0043ae6d;
    }
    (&loc36)->fn_005277c4((int)((class CDataObject *)v1)->GetStrProperty(0x38, 0));
    if (_mbsicmp(loc36.f0, (int)&g_00573fb4) != 0) {
        goto L0043adc3;
    }
    v2 = (int)&g_00575450;
    goto L0043ae54;
L0043adc3:
    if (!_mbsicmp(loc36.f0, (int)&g_00575448)) {
        goto L0043ae4f;
    }
    if (!_mbsicmp(loc36.f0, (int)&g_00575440)) {
        goto L0043ae4f;
    }
    if (!_mbsicmp(loc36.f0, (int)&g_00575438)) {
        goto L0043ae4f;
    }
    if (!_mbsicmp(loc36.f0, (int)&g_00574ec8)) {
        goto L0043ae48;
    }
    if (!_mbsicmp(loc36.f0, (int)&g_00575430)) {
        goto L0043ae48;
    }
    if (!_mbsicmp(loc36.f0, (int)&g_00575428)) {
        goto L0043ae48;
    }
    if (!_mbsicmp(loc36.f0, (int)&g_00575424)) {
        goto L0043ae5d;
    }
L0043ae48:
    v2 = (int)&g_00575410;
    goto L0043ae54;
L0043ae4f:
    v2 = (int)&g_005753f8;
L0043ae54:
    fn_005277d6(v2);
L0043ae5d:
    (&loc36)->fn_005275de();
    goto L0043aea9;
L0043ae6d:
    if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0) {
        goto L0043aea9;
    }
    v3 = (int)((class CDataObject *)v1)->GetWordProperty(0x1c, 0);
    if ((unsigned short)(short)v3 > 2) {
        goto L0043ae90;
    }
    v4 = (int)&g_005753f8;
    goto L0043aea0;
L0043ae90:
    if ((unsigned short)(short)v3 < 3) {
        goto L0043aea9;
    }
    if ((unsigned short)(short)v3 > 11) {
        goto L0043aea9;
    }
    v4 = (int)&g_00575410;
L0043aea0:
    fn_005277d6(v4);
L0043aea9:
    v5 = fn_005272b0(0x80);
    loc36.f0 = v5;
    if (!v5) {
        goto L0043aee1;
    }
    v6 = v5->fn_00407530(loc32.f0, 0, 0, 0, 0, 0, 0, 1);
    goto L0043aee3;
L0043aee1:
    v6 = 0;
L0043aee3:
    v7 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20);
    v6->fn_00407d30(v7->f0, v7->f4);
    v6->fn_00407dd0(0x64);
    v6->fn_00407b70(1);
    v8 = fn_005272b0(0x18);
    loc32.f4 = v8;
    loc20.f10 = 3;
    if (!v8) {
        goto L0043af72;
    }
    v9 = fn_005272b0(0x28);
    loc32.f8 = v9;
    loc36.f0 = (S5 *)1;
    if (v9) {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v10 = v9->fn_004222b0(*(int *)((char *)this - 20), 0);
    } else {
        v10 = 0;
    }
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(int *)((char *)&loc20 + 16) = 3;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v11 = v8->fn_0043f260(*(int *)((char *)this - 16), v10, 0);
    goto L0043af74;
L0043af72:
    v11 = 0;
L0043af74:
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    *(int *)((char *)this - 4) = v11;
    ((S3 *)((int)this - 0x18))->vf9();
    (&loc32)->fn_005275de();
}
