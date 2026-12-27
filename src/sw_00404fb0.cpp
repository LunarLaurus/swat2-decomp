// 0x00404fb0 OPEN flags=/O2 size=180
// OPEN: DIFFERENT size differs: the object's function "?fn_00404fb0@S6@@QAEHPAUS7@@H@Z" is 176 bytes, declared 180; DISTANCE order=25 size=4 slots=0 regs_local=2 regs_eval=12 bytes=110
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0[11]; int f2c; };
struct S6 { S7 *f0; int f4; int unk8; int fc; int unk10; int f14; int unk18[15]; int f54; int fn_00404fb0(S7 *, int); int fn_00405070(void); int fn_00405130(void); };
struct S7 { int unk0[17]; int f44; };
struct S8 { int f0; int unk4; };
extern int g_00541cdc;
extern int g_00541ce8;
extern int g_00541d18;

int S6::fn_00404fb0(S7 *p1, int p2)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    int v5;
    S8 loc8;

    v0 = g_00541d18;
    this->f0 = p1;
    this->f4 = p2;
    v1 = (S1 *)((int)this + 8);
    v2 = ((S2 * (__stdcall *)(int))v0)((int)&loc8);
    v3 = (S3 *)((int)this + 0x10);
    v1->f0 = v2->f0;
    v1->f4 = v2->f4;
    v4 = ((S4 * (__stdcall *)(int))v0)((int)&loc8);
    v3->f0 = v4->f0;
    v3->f4 = v4->f4;
    this->f54 = ((S5 * (*)(void))g_00541cdc)()->f2c;
    v5 = v1->f0;
    this->f14 >>= 4;
    this->fc >>= 4;
    v3->f0 >>= 4;
    v1->f0 = v5 >> 4;
    ((int (*)(S1 *, S3 *, int, int, int))g_00541ce8)(v1, v3, 1, 1, (int)this + 0x20);
    if (this->f0->f44) {
        return this->fn_00405070();
    }
    return this->fn_00405130();
}
