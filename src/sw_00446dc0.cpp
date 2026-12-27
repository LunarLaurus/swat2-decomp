// 0x00446dc0 OPEN flags=/O2 size=211
// OPEN: DIFFERENT size differs: the object's function "?fn_00446dc0@S1@@QAEXHHHHD@Z" is 208 bytes, declared 211; DISTANCE order=60 size=3 slots=0 regs_local=7 regs_eval=1 bytes=164
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[32]; int f80; int unk84; int unk88; int f8c; int f90; int f94; int f98; void fn_00446dc0(int, int, int, int, char); };
struct S2 { int fn_0045a830(int, int); int fn_0045a8a0(int); };
struct S3 { int fn_005129d0(int, int, int, int, int); int fn_00512a40(int, int, int, int, int, int); };
extern int g_005d2328;
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

void S1::fn_00446dc0(int p1, int p2, int p3, int p4, char p5)
{
    int v0;
    unsigned char v2;
    int v3;
    int v5;
    int v6;

    v0 = this->f8c;
    if (v0) {
        v2 = p5;
        for (;;) {
            if (v2 != 1) {
                goto L00446e72;
            }
            if (v0) {
                g_005d23e8->fn_0045a8a0(v0);
                this->f8c = 0;
            }
            v3 = this->f80;
            if (v3) {
                g_005d2fe0->fn_005129d0(v3, (int)&g_005d2328, p3, p4, 0);
            }
            v0 = this->f8c;
            if (v0 == 0) {
                break;
            }
            v2 = 0;
        }
    }
    if (this) {
        v5 = (int)this + 8;
    } else {
        v5 = 0;
    }
    v6 = g_005d23e8->fn_0045a830(v5, 1);
    this->f8c = v6;
    g_005d2fe0->fn_00512a40(p1, p2, p3, v6, p4, 0);
    this->f94 = 0;
    this->f80 = p1;
    return;
L00446e72:
    this->f98 = p4;
    this->f94 = p1;
    this->f90 = p2;
}
