// 0x00482550 OPEN flags=/O2 size=181
// OPEN: DIFFERENT size differs: the object's function "?fn_00482550@S1@@QAEPAUS2@@PAU2@PAUS3@@@Z" is 192 bytes, declared 181 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=26 size=11 slots=0 regs_local=16 regs_eval=4 bytes=131
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; S2 *fn_00482550(S2 *, S3 *); };
struct S2 { int f0; };
struct S3 { int f0; };
extern unsigned char g_005d24e0[];

S2 *S1::fn_00482550(S2 *p1, S3 *p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    unsigned char v13;

L00482550:
    v0 = this->fc;
    v1 = v0 * p1->f0;
    v2 = this->f10;
    v3 = (unsigned int)v1 / 0x2710;
    p1 = 0;
    if ((unsigned int)v3 < (unsigned int)v2) {
        v4 = v3;
        goto L00482583;
    }
L00482579:
    p1 = (S2 *)1;
    v4 = v2;
L00482583:
    v5 = this->f8;
    v6 = this->f0;
    v7 = v6 * v5;
    v8 = v4 * v5;
    v9 = (unsigned int)v7 / 0x2710;
    v10 = (unsigned int)v8 / 0x2710;
    p2->f0 = 0;
    if (v9 >= v10) {
        goto L004825ce;
    }
    v11 = v9;
L004825bb:
    if (g_005d24e0[v11] != 0xff) {
        goto L004825c9;
    }
L004825c3:
    p2->f0 = 1;
L004825c9:
    v11 += 1;
    if (v11 < v10) {
        goto L004825bb;
    }
L004825ce:
    v13 = g_005d24e0[v10];
    this->f4 = v13;
    if (v13 != 0xff) {
        goto L004825e4;
    }
L004825dd:
    this->f4 = 0;
L004825e4:
    if (this->f14 != 0) {
        goto L004825f8;
    }
L004825eb:
    this->f4 = 0;
    p2->f0 = 0;
L004825f8:
    this->f0 = v4;
    return p1;
}
