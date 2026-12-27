// 0x00435960 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_00435960@S1@@QAEHXZ" is 80 bytes, declared 68 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=16 size=12 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int fn_00435960(void); };
struct S2 { int fn_0045a830(int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d94;
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

int S1::fn_00435960(void)
{
    int v0;
    int v1;

    this->f1c = g_005d23e8->fn_0045a830(v0 = this ? (int)this + 4 : 0, 1);
    v1 = ((int (*)(void))g_00541d94)();
    return g_005d2fe0->fn_00512a40(v1, this->f20, 1, this->f1c, 0, 0);
}
