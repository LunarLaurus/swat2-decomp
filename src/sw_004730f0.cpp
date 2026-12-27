// 0x004730f0 OPEN flags=/O2 size=213
// OPEN: DIFFERENT size differs: the object's function "?fn_004730f0@S4@@QAEHHHHHH@Z" is 208 bytes, declared 213; DISTANCE order=57 size=5 slots=2 regs_local=6 regs_eval=17 bytes=140
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
struct S4 { int unk0; int f4; int unk8[108]; int f1b8; int f1bc; int f1c0; int f1c4; int f1c8; int fn_004730c0(void); int fn_004730f0(int, int, int, int, int); int fn_004731d0(void); };
extern int g_00549538[];

int S4::fn_004730f0(int p1, int p2, int p3, int p4, int p5)
{
    S1 *v0;
    int v1;
    S2 *v2;
    int v3;
    int v5;
    int v6;
    int v7;
    int v8;
    int v10;
    int v11;
    int v12;
    int v13;
    int v15;
    S3 *v16;
    int v17;

    this->f1bc = p2;
    this->f1b8 = p1;
    this->f1c8 = p5;
    this->f1c0 = p3;
    this->f1c4 = p4;
    this->fn_004730c0();
    p1 = 0;
    if ((unsigned int)this->f4 <= 0) {
        goto L004731b7;
    }
    v0 = (S1 *)((int)this + 0x24);
L00473141:
    v1 = v0->f0;
    v2 = (S2 *)((int)v0 + 4);
    v3 = v1;
    v13 = 1;
L00473155:
    v5 = v2->f0;
    v6 = v2->f4;
    v7 = (int)v2 + 4;
    v8 = ((int *)this)[v5 + 110];
    v2 = (S2 *)(v7 + 4);
    if (!v8) {
        goto L004731ae;
    }
    v10 = v6 + v8 * 2;
    v11 = v8 + v10;
    v12 = g_00549538[v11];
    v13 = v13 * v12;
    v3 = v3 - 1;
    if (v3 != 0) {
        goto L00473155;
    }
    v15 = v2->f0;
    v16 = (S3 *)((int)this + v15 * 4 + 8);
    v17 = p1 + 1;
    v16->f0 += v13 << (char)(9 - v1 * 3);
    p1 = v17;
    if ((unsigned int)v17 < (unsigned int)this->f4) {
        v0 = (S1 *)((int)v2 + 4);
        goto L00473141;
    }
    return this->fn_004731d0();
L004731ae:
    return 0;
L004731b7:
    return this->fn_004731d0();
}
