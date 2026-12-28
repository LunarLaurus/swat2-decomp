// 0x0044ad10 OPEN flags=/O2 /GX size=440
// OPEN: DIFFERENT size differs: the object's function "?fn_0044ad10@S5@@QAEPAUS1@@HHH@Z" is 656 bytes, declared 440 (if the 216 extra bytes are the file's own static init and exit code, declare behind=216 on the header line); DISTANCE order=206 size=216 slots=0 regs_local=0 regs_eval=5 bytes=313
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0[75]; int f12c; int unk130[58]; unsigned char f218; };
struct S2 { int unk0[134]; unsigned char f218; };
struct S3 { int unk0[134]; unsigned char f218; };
struct S4 { S7 *f0; };
struct S5 { int unk0[43]; S7 *fac; S7 *fb0; int unkb4[11]; S7 *fe0; S1 *fn_0044ad10(int, int, int); };
struct S6 { int unk0[87]; S1 *f15c; int unk160[26]; int f1c8; S1 *fn_005096f0(int, int); };
struct S7 { int fn_00448ec0(int); char fn_00448ef0(int); };
struct S8 { int unk0[22]; int f58; int unk5c[10]; int f84; };
struct S9 { S10 *f0; };
struct S10 { int unk0[31]; int f7c; };
extern unsigned char g_0044aec8[];
extern S6 *g_005d2fa0;
extern S8 *g_005d2fe0;
S9 *fn_00527a64(void);

S1 *S5::fn_0044ad10(int p1, int p2, int p3)
{
    S6 *v0;
    S1 *v1;
    S1 *v2;
    S4 *v3;
    int v4;
    S7 *v5;
    int v6;
    int v7;
    S7 *v8;
    int v9;
    S1 *v10;

L0044ad10:
    v0 = g_005d2fa0;
    v1 = v0->f15c;
    if (!v1) {
        v10 = v1;
        goto L0044ae90;
    }
L0044ad2a:
    if (!v1->f12c) {
        goto L0044ad63;
    }
L0044ad32:
    if (!fn_00527a64()) {
        goto L0044ad54;
    }
L0044ad3b:
    v2 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    v2->f218 = 0;
    return v2;
L0044ad54:
    ((S1 *)0)->f218 = 0;
    return 0;
L0044ad63:
    if ((unsigned int)(p1 - 9) > 96) {
        goto L0044ae7f;
    }
L0044ad73:
    switch (p1) {
    case 9:
        goto L0044adbf;
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x4a:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x65:
        goto L0044ae7f;
    case 0x13:
        goto L0044adaf;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
        goto L0044ad82;
    case 0x43:
        goto L0044add7;
    case 0x44:
        goto L0044aded;
    case 0x49:
        goto L0044ae09;
    case 0x4b:
        goto L0044ae3c;
    case 0x52:
        goto L0044ae58;
    case 0x53:
        goto L0044ae67;
    }
L0044ad82:
    if (!fn_00527a64()) {
        goto L0044ada2;
    }
L0044ad8b:
    ((S2 * (*)(void))fn_00527a64()->f0->f7c)()->f218 = 0;
    goto L0044ae7f;
L0044ada2:
    ((S3 *)0)->f218 = 0;
    goto L0044ae7f;
L0044adaf:
    v8 = this->fe0;
    v9 = 0xc0;
    goto L0044ae7a;
L0044adbf:
    g_005d2fe0->f58 = 0;
    g_005d2fe0->f84 = 0;
    goto L0044ae7f;
L0044add7:
    if (v0->f1c8 != 0) {
        goto L0044ae7f;
    }
L0044ade3:
    v7 = 0xd5;
    goto L0044ae74;
L0044aded:
    if (!v0->f1c8) {
        goto L0044ae02;
    }
L0044adf5:
    v8 = this->fac;
    v9 = 0xa3;
    goto L0044ae7a;
L0044ae02:
    v7 = 0xd7;
    goto L0044ae74;
L0044ae09:
    v3 = (S4 *)((int)this + 0xa8);
    v4 = 7;
L0044ae14:
    v5 = v3->f0;
    if (!v5) {
        goto L0044ae34;
    }
L0044ae1a:
    if (v5->fn_00448ef0(0x99) != 0) {
        goto L0044ae34;
    }
L0044ae28:
    v3->f0->fn_00448ec0(0x98);
L0044ae34:
    v4 -= 1;
    if (v4 != 0) {
        v3 = (S4 *)((int)v3 + 4);
        goto L0044ae14;
    }
L0044ae3a:
    goto L0044ae7f;
L0044ae3c:
    if (!v0->f1c8) {
        goto L0044ae51;
    }
L0044ae44:
    v8 = this->fac;
    v9 = 0x8f;
    goto L0044ae7a;
L0044ae51:
    v7 = 0xd6;
    goto L0044ae74;
L0044ae58:
    if (v0->f1c8 != 0) {
        goto L0044ae7f;
    }
L0044ae60:
    v7 = 0xd4;
    goto L0044ae74;
L0044ae67:
    if (v0->f1c8 != 0) {
        goto L0044ae7f;
    }
L0044ae6f:
    v7 = 0xda;
L0044ae74:
    v8 = this->fb0;
    v9 = v7;
L0044ae7a:
    v8->fn_00448ec0(v9);
L0044ae7f:
    v10 = g_005d2fa0->fn_005096f0(p1, p3);
L0044ae90:
    return v10;
}
