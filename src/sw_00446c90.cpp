// 0x00446c90 OPEN flags=/O2 size=225
// OPEN: DIFFERENT size differs: the object's function "?fn_00446c90@S2@@QAEXH@Z" is 176 bytes, declared 225; DISTANCE order=70 size=49 slots=4 regs_local=17 regs_eval=6 bytes=161
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { unsigned char f0; char unk1; short unk2; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; unsigned char f1c; char unk1d; short unk1e; int f20; unsigned char f24; char unk25; short unk26; S3 *f28; int f2c; void fn_00446c90(int); int fn_00447050(char, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[11]; unsigned char f2c; char unk2d; short unk2e; int f30; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[87]; S5 *f15c; };
struct S5 { int fn_0050cff0(void); };
extern S4 *g_005d2fa0;

void S2::fn_00446c90(int p1)
{
    S3 *v0;
    unsigned char v1;
    int v3;
    unsigned char v4;
    int v6;
    S2 *v7;
    unsigned char v9;
    S2 *v11;
    S2 *v13;
    int v14;
    int v15;
    S1 *v16;

    if (p1 == 6) {
        goto L00446caa;
    }
    if (p1 == 0x21) {
        goto L00446caa;
    }
    if (p1 != 0x1f) {
        goto L00446cba;
    }
L00446caa:
    g_005d2fa0->f15c->fn_0050cff0();
L00446cba:
    if (this->f10 != 0) {
        goto L00446ccc;
    }
    if (!this->f2c) {
        v13 = this;
        goto L00446d69;
    }
L00446ccc:
    if ((unsigned char)this->f24 <= 0) {
        v6 = p1;
        v7 = this;
        goto L00446d10;
    }
    v0 = this->f28;
    v1 = v0->f2c;
    v6 = p1;
    p1 = v1;
    if ((unsigned char)v1 <= 0) {
        v7 = 0;
        goto L00446d10;
    }
    v3 = v0->f30;
    v4 = 0;
    do {
        // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
        if (v6 == (unsigned char)*(char *)((char *)(v3 + (0 & 0xff) * 3 * 4) + 8)) {
            v11 = 0;
            v13 = 0;
            goto L00446d4d;
        }
        v4 = v4 + 1;
    } while ((unsigned char)v4 < (unsigned char)(char)p1);
    v7 = (S2 *)(int)v4;
L00446d10:
    if ((unsigned char)this->f1c <= 0) {
        v13 = 0;
        goto L00446d69;
    }
    v3 = this->f20;
    for (v9 = 0; (unsigned char)v9 < (unsigned char)this->f1c; v9 = v9 + 1) {
        // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
        if (v6 == (unsigned char)*(char *)((char *)(v3 + (0 & 0xff) * 3 * 4) + 8)) {
            v11 = 0;
            v13 = 0;
            goto L00446d4d;
        }
    }
    return;
L00446d4d:
    v14 = (int)v11 & 0xff;
    v15 = v14 * 3;
    v16 = (S1 *)(v3 + v15 * 4);
    this->fn_00447050(v16->f0, v16->f4, 1);
L00446d69:
    ;
}
