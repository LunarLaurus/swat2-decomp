// 0x004c3150 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_004c3150@S1@@QAEHXZ" is 224 bytes, declared 220 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=40 size=4 slots=0 regs_local=2 regs_eval=4 bytes=184
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[257]; int f404; int f408; int fn_004c3150(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[213]; S4 *f354; };
struct S4 { int fn_00446c90(int); };
extern int g_00541918;
extern S2 *g_005d2fa0;
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_004c3150(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    unsigned char v8;
    unsigned char v9;
    int v10;

    do {
        v0 = rand();
        v1 = v0 ^ (v0 >> 0x1f);
        v2 = v1 - (v0 >> 0x1f);
        v3 = v2 & 3;
        v4 = v3 ^ (v0 >> 0x1f);
        v5 = v4 - (v0 >> 0x1f);
    } while (((char *)v5)[(int)this + 1036] != 0);
    ((char *)v5)[(int)this + 1036] = 1;
    v6 = this->f404;
    v7 = this->f408;
    v8 = v5 == v6;
    v9 = v5 == v7;
    if ((unsigned int)v5 > 3) {
        v10 = -1;
    } else {
        switch (v5) {
        case 0:
            goto L004c31a4;
        case 1:
            goto L004c31bb;
        case 2:
            goto L004c31d2;
        case 3:
            goto L004c31e9;
        }
L004c31a4:
        if (v8) {
            v10 = 0x14;
        } else {
            v10 = v9 != 0 ? 0x10 : 0xc;
            goto L004c31fe;
L004c31bb:
            if (v8) {
                v10 = 0x15;
            } else {
                v10 = v9 != 0 ? 0x11 : 0xd;
                goto L004c31fe;
L004c31d2:
                if (v8) {
                    v10 = 0x16;
                } else {
                    v10 = v9 != 0 ? 0x12 : 0xe;
                    goto L004c31fe;
L004c31e9:
                    if (v8) {
                        v10 = 0x17;
                    } else {
                        v10 = v9 != 0 ? 0x13 : 0xf;
L004c31fe:
                        ;
                    }
                }
            }
        }
    }
    return g_005d2fa0->f15c->f354->fn_00446c90(v10);
}
