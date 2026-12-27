// 0x0040ca10 OPEN flags=/O2 size=42
// OPEN: DIFFERENT byte 3 (address 0x0040ca13) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; S2 *fn_0040ca10(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040c4f0(int);

S2 *S1::fn_0040ca10(int p1)
{
    S2 *v0;

    this->f4 = 0;
    fn_0040c4f0((int)((class CGraphicalObject *)*(int *)((char *)this - 16))->GetProperties());
    v0 = (S2 *)*(int *)((char *)this - 12);
    v0->f14 = 1;
    return v0;
}
