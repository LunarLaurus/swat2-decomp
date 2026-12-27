// 0x0047dfb0 OPEN flags=/O2 /GX size=146
// OPEN: DIFFERENT byte 110 (address 0x0047e01e) differs; DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; void fn_0047dfb0(int, int, int, int, int, int, int, int, int); };
struct S2 {  };
int fn_00527614(int, int);

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0047d620 : fn_00404670
{
    fn_0047d620(int, int, int, int, int, int, int, int, int);
    // STAND-IN: fn_0047d620, 68 bytes, members and their offsets unknown
    char pad[68];
};

void S1::fn_0047dfb0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int v1;

    v1 = (int)new fn_0047d620(p1, p2, p3, p4, p5, p6, p7, p8, p9);
    fn_00527614(this->fc, v1);
}
