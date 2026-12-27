// 0x004f5fc0 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_004f5fc0@S3@@QAEXXZ" is 192 bytes, declared 250; DISTANCE order=37 size=58 slots=0 regs_local=10 regs_eval=1 bytes=149
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; void fn_004f5fc0(void); };
struct S4 { int unk0[87]; S5 *f15c; };
struct S5 { int unk0[255]; int f3fc; };
struct S6 { S1 *fn_0047d3c0(void); };
struct S7 { int f0; };
struct S8 { S2 *fn_0047df10(int); };
extern int g_00541aac;
extern int g_00541bd8;
extern S7 *g_00541c28;
extern S8 *g_005d24d0;
extern S4 *g_005d2fa0;
int fn_0047e390(S1 *, int, int);
S6 *fn_005272b0(int);

void S3::fn_004f5fc0(void)
{
    S3 *v0;
    int v1;
    S4 *v2;
    S5 *v3;
    int v4;
    int v5;
    S2 *v6;
    S6 *v7;
    S1 *v9;
    S1 *v10;

    v0 = this;
    if ((unsigned int)(g_00541c28->f0 - this->f28) > 3000) {
        v1 = 0x400;
        do {
            v2 = g_005d2fa0;
            v3 = v2->f15c;
            v4 = *(int *)((int)v3 + v1);
            // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
            v5 = *(int *)((char *)((int)v3 + v1) + 4);
            v6 = g_005d24d0->fn_0047df10(0x2f);
            v7 = fn_005272b0(0x44);
            v9 = 0;
            if (!v7) {
                v10 = 0;
            } else {
                v10 = v7->fn_0047d3c0();
            }
            ((int (__stdcall *)(S1 *))g_00541bd8)(v10);
            v10->f3c = v6->f3c;
            ((int (__stdcall *)(S2 *))g_00541aac)(v6);
            fn_0047e390(v10, v4, v5);
            v1 = v1 + 8;
        } while (v1 < 0x420);
        g_005d2fa0->f15c->f3fc = 1;
        v0->f8 = 1;
    }
}
