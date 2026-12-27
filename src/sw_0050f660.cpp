// 0x0050f660 OPEN flags=/O2 /GX size=114
// OPEN: DIFFERENT byte 72 (address 0x0050f6a8) differs; DISTANCE order=14 size=0 slots=0 regs_local=0 regs_eval=0 bytes=23
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int fn_0050f660(int, int); };
struct S3 {  };
int fn_00527614(int, int);

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_0050f710 : fn_00404670
{
    fn_0050f710(int, int);
    // STAND-IN: fn_0050f710, 12 bytes, members and their offsets unknown
    char pad[12];
};

int S2::fn_0050f660(int p1, int p2)
{
    int v1;

    v1 = (int)new fn_0050f710(p1, p2);
    return fn_00527614(((S1 *)((int)this + 0x3b0))->f8, v1);
}
