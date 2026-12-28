// 0x00511680 OPEN flags=/O2 size=145
// OPEN: DIFFERENT size differs: the object's function "?fn_00511680@S2@@QAEHHH@Z" is 144 bytes, declared 145; DISTANCE order=8 size=1 slots=0 regs_local=9 regs_eval=1 bytes=94
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[18]; S3 *f48; int unk4c[79]; int f188; int f18c; int fn_00511680(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[12]; int f30; int f34; };
struct S4 { int fn_0044af30(int, int, char); int fn_0044c7f0(int, int, int); };
struct S5 { int fn_0045cf10(void); };
extern int g_00541b60;
extern S4 *g_005d23dc;
extern S5 *g_005d23ec;
int __stdcall fn_00512650(int, short);

int S2::fn_00511680(int p1, int p2)
{
    S4 *v5;
    S3 *v0;
    int v4;
    int v2;
    S1 loc8;

    ((int (__stdcall *)(S1 *))g_00541b60)(&loc8);
    if (p2 > loc8.f4) {
        return p2;
    }
    v0 = this->f48;
    v2 = 0 + p1;
    fn_00512650(v0->f30 + p1, v4 = p2 + v0->f34);
    if (this->f18c) {
        if (!this->f188) {
            goto L005116ed;
        } else if ((p2 = g_005d23dc->fn_0044c7f0(g_005d23ec->fn_0045cf10(), v2, (int)v4)) != 0) {
            return p2;
        }
    }
L005116ed:
    v5 = g_005d23dc;
    p2 = v5->fn_0044af30(v2, v4, !this->f18c);
    return p2;
}
