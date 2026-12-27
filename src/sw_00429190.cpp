// 0x00429190 OPEN flags=/O2 /GX size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_00429190@S1@@QAEHXZ" is 128 bytes, declared 126 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=11 size=2 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int fn_00429190(void); };
struct S2 {  };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00541bc8;
extern int g_00541be4;

struct fn_005272b0
{
    void* operator new(unsigned int);
};

struct fn_00404670 : fn_005272b0
{
    void __stdcall operator delete(void*);
};

struct fn_00428f40 : fn_00404670
{
    fn_00428f40(S3 *, int, int, int);
    // STAND-IN: fn_00428f40, 40 bytes, members and their offsets unknown
    char pad[40];
};

int S1::fn_00429190(void)
{
    int v1;

    v1 = (int)new fn_00428f40(this->f8, this->f18, this->f1c, this->f20);
    this->f8->f10 = v1;
    ((int (__stdcall *)(int))g_00541be4)(this->f14);
    return ((int (*)(void))g_00541bc8)();
}
