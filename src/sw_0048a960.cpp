// 0x0048a960 OPEN flags=/O2 size=166
// OPEN: DIFFERENT size differs: the object's function "?fn_0048a960@S1@@QAEPAU1@XZ" is 144 bytes, declared 166; DISTANCE order=24 size=22 slots=0 regs_local=0 regs_eval=8 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[18]; int f48; int unk4c[10]; S2 *f74; int unk78; int unk7c; int unk80; S3 *f84; int unk88; int unk8c; int unk90; S4 *f94; int unk98; int unk9c; int unka0; S5 *fa4; int unka8; int unkac; int unkb0; S6 *fb4; int unkb8; int unkbc; int unkc0; S7 *fc4; S1 *fn_0048a960(void); int fn_0048bb60(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00585d04;
extern int g_00585d10;
extern int g_00585d20;
extern int g_00585d30;
extern int g_00585d3c;
extern int g_00585d48;
extern S1 *g_005d25d4;
int fn_004797d0(void);
int fn_005027a0(void);
int __stdcall fn_00502990(S1 *, int);
int fn_00527b0c(void);

S1 *S1::fn_0048a960(void)
{
    fn_00527b0c();
    fn_004797d0();
    ((int (__stdcall *)(int))this->f74->f14)((int)&g_00585d48);
    ((int (__stdcall *)(int))this->f84->f14)((int)&g_00585d3c);
    ((int (__stdcall *)(int))this->f94->f14)((int)&g_00585d30);
    ((int (__stdcall *)(int))this->fa4->f14)((int)&g_00585d20);
    ((int (__stdcall *)(int))this->fb4->f14)((int)&g_00585d10);
    ((int (__stdcall *)(int))this->fc4->f14)((int)&g_00585d04);
    this->fn_0048bb60();
    fn_005027a0();
    fn_00502990(this, 2);
    this->f48 = 1;
    g_005d25d4 = this;
    return this;
}
