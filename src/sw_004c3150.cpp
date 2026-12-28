// 0x004c3150 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_004c3150@S1@@QAEDXZ" is 224 bytes, declared 220 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=30 size=4 slots=0 regs_local=3 regs_eval=4 bytes=176
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[257]; int f404; int f408; char fn_004c3150(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[87]; S3 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[213]; S4 *f354; };
struct S4 { int fn_00446c90(int); };
extern int g_00541918;
extern S2 *g_005d2fa0;
extern "C" __declspec(dllimport) int rand(void);

char S1::fn_004c3150(void)
{
    int v0;
    int v1;
    int v4;
    int v5;
    unsigned char v8;
    unsigned char v9;
    int v10;

    do {
        v0 = rand();
        v1 = v0 ^ (v0 >> 0x1f);
        v1 -= v0 >> 0x1f;
        v5 = (v4 = (v1 & 3) ^ (v0 >> 0x1f)) - (v0 >> 0x1f);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    } while (((char *)v5)[(int)this + 1036] != 0);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    ((char *)v5)[(int)this + 1036] = 1;
    v8 = v5 == this->f404;
    v9 = v5 == this->f408;
    switch (v5) {
    case 0:
        break;
    case 1:
        if (v8) {
            v10 = 0x15;
            goto L004c3200;
        }
        v10 = v9 != 0 ? 0x11 : 0xd;
        goto L004c31fe;
    case 3:
        if (v8) {
            v10 = 0x17;
            goto L004c3200;
        }
        v10 = v9 != 0 ? 0x13 : 0xf;
L004c31fe:
L004c3200:
        return g_005d2fa0->f15c->f354->fn_00446c90(v10);
    case 2:
        if (v8) {
            v10 = 0x16;
            goto L004c3200;
        }
        v10 = v9 != 0 ? 0x12 : 0xe;
        goto L004c31fe;
    default:
        v10 = -1;
        goto L004c3200;
    }
    if (v8) {
        v10 = 0x14;
        goto L004c3200;
    }
    v10 = v9 != 0 ? 0x10 : 0xc;
    goto L004c31fe;
}
