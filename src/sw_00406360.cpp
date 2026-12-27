// 0x00406360 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_00406360@@YAHH@Z" is 80 bytes, declared 82; DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=2 bytes=13
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void GetID(unsigned long *, unsigned long *); };
struct S1 { int f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int f4; };
extern int g_00541c48;
extern int g_00541d80;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

int fn_00406360(int p1)
{
    S1 *v0;
    int v1;

    v0 = fn_005272b0(0x14);
    ((class CGraphicalObject *)p1)->GetID((unsigned long *)((int)v0 + 4), (unsigned long *)((int)v0 + 8));
    v0->f0 = 0x50;
    ((class CGraphicalObject *)v1)->GetID((unsigned long *)((int)v0 + 0xc), (unsigned long *)((int)v0 + 0x10));
    ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(v0, 0x14);
    return fn_005273d0(v0);
}
