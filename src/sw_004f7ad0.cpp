// 0x004f7ad0 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_004f7ad0@S1@@QAEHXZ" is 112 bytes, declared 107 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=10 size=5 slots=0 regs_local=0 regs_eval=3 bytes=68
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int fn_004f7ad0(void); };
struct S2 { int unk0[87]; S5 *f15c; };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
struct S4 { int unk0[32]; int f80; };
struct S5 { int unk0[265]; unsigned char f424; unsigned char f425; };
extern S2 *g_005d2fa0;
extern S3 *g_005d2fe0;
int fn_00512220(int);

int S1::fn_004f7ad0(void)
{
    this->f2c = 0;
    g_005d2fa0->f15c->f425 = 0;
    g_005d2fa0->f15c->f424 = 1;
    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->fc->f80)->GetProperties(), 0x2b21, 1, 0, 0, 0);
    this->f4 = 1;
    return fn_00512220(0);
}
