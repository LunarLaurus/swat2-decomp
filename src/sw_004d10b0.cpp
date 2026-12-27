// 0x004d10b0 OPEN flags=/O2 size=206
// OPEN: DIFFERENT size differs: the object's function "?fn_004d10b0@S1@@QAEXHH@Z" is 160 bytes, declared 206; DISTANCE order=32 size=46 slots=0 regs_local=2 regs_eval=2 bytes=140
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; unsigned char f14; unsigned char f15; unsigned char f16; void fn_004d10b0(int, int); };
struct S2 { int fn_004d0f20(int, int, int); };
struct S3 { int fn_004d0f60(void); };
struct S4 { int f0; };
extern S4 *g_00541c28;
S2 *fn_005272b0(int);
int fn_005273d0(S3 *);

void S1::fn_004d10b0(int p1, int p2)
{
    S2 *v0;
    int v1;
    unsigned char v2;
    unsigned char v3;
    int v4;
    S3 *v5;

L004d10b0:
    v0 = fn_005272b0(8);
    if (!v0) {
        goto L004d1106;
    }
L004d10e4:
    v1 = v0->fn_004d0f20(g_00541c28->f0, p1, p2 & 0xff);
    goto L004d1108;
L004d1106:
    v1 = 0;
L004d1108:
    ((int *)this->f4)[this->f16] = v1;
    v2 = this->f16;
    v3 = this->f15;
    this->f16 = (char)((unsigned char)(v2 + 1) % this->f14);
    if ((char)((unsigned char)(v2 + 1) % this->f14) != v3) {
        goto L004d116b;
    }
L004d1137:
    v4 = this->f4;
    v5 = (S3 *)((int *)v4)[v3];
    if (!v5) {
        goto L004d1156;
    }
L004d1146:
    v5->fn_004d0f60();
    fn_005273d0(v5);
L004d1156:
    this->f15 = (char)((unsigned char)(this->f15 + 1) % this->f14);
L004d116b:
    return;
}
