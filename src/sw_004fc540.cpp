// 0x004fc540 OPEN flags=/O2 size=262
// OPEN: DIFFERENT size differs: the object's function "?fn_004fc540@@YAHXZ" is 176 bytes, declared 262; DISTANCE order=35 size=86 slots=0 regs_local=8 regs_eval=0 bytes=131
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_005b9a40;
int fn_00401250(S3 *, int);
int fn_00401fb0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);
int fn_005275de(void);
S1 *__stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int fn_004fc540(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v6;
    S3 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 7) || (loc32.f8 <= 0)) {
        goto L004fc5f7;
    }
    v0 = 0;
L004fc584:
    v1 = loc32.f4;
    v2 = ((int *)v1)[v0];
    v3 = (int)((class CGraphicalObject *)v2)->GetProperties();
    v4 = fn_005277c4((int)&g_005b9a40);
    fn_005275de();
    if ((char)!_mbscmp(v4->f0, (int)((class CDataObject *)v3)->GetStrProperty(4, 0)) && (fn_00401fb0(v6, v2) != 0)) {
        goto L004fc620;
    }
    v0 += 1;
    if (v0 < loc32.f8) {
        goto L004fc584;
    }
L004fc5f7:
    fn_005275cc();
    return 1;
L004fc620:
    fn_005275cc();
    return 0;
}
