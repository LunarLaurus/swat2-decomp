// 0x0050ea30 OPEN flags=/O2 size=213
// OPEN: DIFFERENT byte 4 (address 0x0050ea34) differs; DISTANCE order=30 size=0 slots=0 regs_local=21 regs_eval=8 bytes=163
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; unsigned char f4; };
struct S2 { int unk0[91]; S3 *f16c; int fn_0050ea30(int, int, int, int); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; };
struct S5 { int unk0[19]; int f4c; int f50; };
extern int g_00541d98;

int S2::fn_0050ea30(int p1, int p2, int p3, int p4)
{
    S3 *v0;
    S2 *v1;
    int v2;
    int v3;
    int v6;
    S4 *v7;
    S1 *v8;
    S5 *v10;
    int v12;
    int v13;
    int v14;
    int v16;

    v0 = this->f16c;
    v1 = this;
    v2 = 0;
    v3 = 0;
    if (v0->f8 > 0) {
        v16 = 0;
        do {
            v6 = v0->f4;
            v7 = (S4 *)((int *)v6)[v16];
            if (v7->f8 != p1) {
                goto L0050ea7b;
            }
            if (v7->f14 == p2) {
                v8 = (S1 *)((int)v7 + 4);
            } else {
L0050ea7b:
                v8 = (S1 *)((int)v7 + 0xc);
                if (v8->f4 != p1) {
                    goto L0050eadf;
                }
                if (v7->f14 != p2) {
                    goto L0050eadf;
                }
            }
            if (p3 <= -1) {
                goto L0050eadb;
            }
            v10 = v8->f0;
            if (v10->f50 <= 0) {
            } else {
                v14 = 0;
L0050eaa2:
                v12 = v10->f4c;
                v13 = ((int *)v12)[v14];
                if ((((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) == p3) {
                    if (p4) {
                        if (v13 != p4) {
                            goto L0050eacd;
                        }
                    }
                    v2 += 1;
                }
L0050eacd:
                v14 = v14 + 1;
                if (v14 < v10->f50) {
                    goto L0050eaa2;
                }
                v16 = v3;
                goto L0050eadf;
L0050eadb:
                v2 += 1;
            }
L0050eadf:
            v16 = v16 + 1;
            v3 = v16;
            v0 = v1->f16c;
        } while (v16 < v0->f8);
    }
    return v2;
}
