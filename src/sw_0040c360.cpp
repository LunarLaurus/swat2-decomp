// 0x0040c360 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c360@S3@@QAEPAU1@H@Z" is 80 bytes, declared 93; DISTANCE order=13 size=13 slots=0 regs_local=4 regs_eval=0 bytes=54
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; S4 *f4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *fn_0040c360(int); };
struct S4 { S4 *fn_00525000(void); };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d1c;

S3 *S3::fn_0040c360(int p1)
{
    S4 *v0;
    int v2;
    S1 *v3;
    S2 *v4;
    S5 loc16;
    S6 loc8;

    v0 = this->f4;
    if (!v0->fn_00525000()) {
    } else {
        v0 = this->f4->fn_00525000();
    }
    v2 = g_00541d18;
    v3 = ((S1 * (__stdcall *)(int))v2)((int)&loc16);
    v4 = ((S2 * (__stdcall *)(int, int, int))v2)((int)&loc8, v3->f0, v3->f4);
    ((int (*)(int, int))g_00541d1c)(v4->f0, v4->f4);
    return this;
}
