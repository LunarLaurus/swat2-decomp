// 0x0042b520 OPEN flags=/O2 /GX size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b520@@YGHH@Z" is 176 bytes, declared 247; DISTANCE order=20 size=71 slots=0 regs_local=1 regs_eval=0 bytes=130
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int unk0[277]; S3 *f454; S4 *f458; };
struct S3 { int fn_004d13a0(int, S1 *); };
struct S4 { int fn_004d1420(int, S1 *); };
extern int g_00541d24;
extern S2 *g_005d2fa0;
int __stdcall fn_005092d0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int __stdcall fn_0042b520(int p1)
{
    int v0;
    S1 loc32;

    if ((short)(int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0) != 0x8a) {
        return fn_005092d0(3, (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0) & 0xffff);
    }
    fn_005275d2();
    loc32.f1c = 0;
    if (g_005d2fa0->f454->fn_004d13a0(1, &loc32) == 0) {
        if (g_005d2fa0->f458->fn_004d1420(1, &loc32) != 0) {
            goto L0042b5d8;
        }
        v0 = fn_005092d0(4, 0x8a);
        loc32.f1c = -1;
        fn_005275cc();
        return v0;
    }
L0042b5d8:
    loc32.f1c = -1;
    fn_005275cc();
    return fn_005092d0(3, (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0) & 0xffff);
}
