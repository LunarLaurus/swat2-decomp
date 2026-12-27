// 0x0050ff60 OPEN flags=/O2 size=512
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ff60@S1@@QAEHPAUS2@@@Z" is 560 bytes, declared 512 (if the 48 extra bytes are the file's own static init and exit code, declare behind=48 on the header line); DISTANCE order=259 size=48 slots=2 regs_local=13 regs_eval=5 bytes=277
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0050ff60(S2 *); };
struct S2 { int unk0[19]; int f4c; S2 *f50; };
struct S3 { int unk0[114]; int f1c8; int unk1cc[39]; int f268; int f26c; int f270; int f274; int f278; int f27c; int f280; int f284; int f288; int f28c; int f290; int fn_005092b0(int); };
extern unsigned char g_005100fc[];
extern unsigned char g_00510160[];
extern int g_00541d24;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int __stdcall fn_0050ff30(S2 *);

int S1::fn_0050ff60(S2 *p1)
{
    S2 *v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;
    int v9;
    int v10;
    S3 *v11;
    S3 *v12;
    S3 *v13;
    S3 *v14;
    S3 *v15;
    S3 *v16;
    S3 *v17;
    S3 *v18;
    S3 *v19;
    S3 *v20;
    S3 *v21;

    v0 = p1->f50;
    v1 = p1;
    p1 = v0;
    if (!g_005d2fa0->f1c8) {
        if ((int)v0 <= 0) {
            return fn_0050ff30(v1);
        }
        v7 = g_00541d98;
        v8 = 0;
L00510003:
        v9 = ((int (__stdcall *)(int, int))v7)(0, 0);
        v10 = v9 & 0xff;
        if ((unsigned int)(v10 - 1) > 35) {
            goto L005100bd;
        }
        switch (v10) {
        case 1:
            v21 = g_005d2fa0;
            v21->f268 += 1;
            goto L005100bd;
        case 2:
        case 3:
        case 4:
        case 7:
        case 9:
        case 0xa:
        case 0xc:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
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
            goto L005100bd;
        case 5:
            v20 = g_005d2fa0;
            v20->f270 += 1;
            goto L005100bd;
        case 6:
            goto L0051002d;
        case 8:
            v18 = g_005d2fa0;
            v18->f28c += 1;
            goto L005100bd;
        case 0xb:
            v17 = g_005d2fa0;
            v17->f280 += 1;
            goto L005100bd;
        case 0xd:
            v16 = g_005d2fa0;
            v16->f278 += 1;
            goto L005100bd;
        case 0xe:
            v15 = g_005d2fa0;
            v15->f27c += 1;
            goto L005100bd;
        case 0xf:
            v14 = g_005d2fa0;
            v14->f284 += 1;
            goto L005100bd;
        case 0x16:
            v13 = g_005d2fa0;
            v13->f288 += 1;
            goto L005100bd;
        case 0x23:
            v12 = g_005d2fa0;
            v12->f290 += 1;
            goto L005100bd;
        case 0x24:
            v11 = g_005d2fa0;
            v11->f26c += 1;
L005100bd:
            v8 += 1;
            if (v8 < (int)p1) {
                goto L00510003;
            }
            return fn_0050ff30(v1);
        }
L0051002d:
        v19 = g_005d2fa0;
        v19->f274 += 1;
        goto L005100bd;
    }
    if ((int)v0 <= 0) {
        return fn_0050ff30(v1);
    }
    v2 = g_00541d98;
    v3 = 0;
    do {
        v4 = ((int (__stdcall *)(int, int))v2)(0, 0);
        v5 = v4 & 0xff;
        if ((unsigned int)v5 > 51) {
            goto L0050ffd8;
        }
        switch (v5) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xd:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1e:
        case 0x1f:
        case 0x25:
        case 0x33:
            goto L0050ffbb;
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0xf:
        case 0x16:
        case 0x1d:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x26:
        case 0x27:
        case 0x28:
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
            goto L0050ffd8;
        }
L0050ffbb:
        g_005d2fa0->fn_005092b0(((int (__stdcall *)(int, int))g_00541d24)(6, 0) & 0xffff);
L0050ffd8:
        v3 += 1;
    } while (v3 < (int)p1);
    return fn_0050ff30(v1);
}
