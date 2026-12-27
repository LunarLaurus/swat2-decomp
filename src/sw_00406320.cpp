// 0x00406320 OPEN flags=/O2 size=64
// OPEN: DIFFERENT byte 48 (address 0x00406350) differs; DISTANCE order=3 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
struct S1 { int f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541d80;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

int fn_00406320(int p1)
{
    S1 *v0;

    v0 = fn_005272b0(0xc);
    ((class CGraphicalObject *)p1)->GetID((unsigned long *)((int)v0 + 4), (unsigned long *)((int)v0 + 8));
    v0->f0 = 0x58;
    ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(v0, 0xc);
    return fn_005273d0(v0);
}
