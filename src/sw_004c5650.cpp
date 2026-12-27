// 0x004c5650 OPEN flags=/O2 size=268
// OPEN: DIFFERENT size differs: the object's function "?fn_004c5650@@YGXPAUS2@@PAUS3@@@Z" is 224 bytes, declared 268; DISTANCE order=60 size=44 slots=0 regs_local=25 regs_eval=2 bytes=168
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S4 *f4; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { S4 *f0; int unk4; int f8; };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;

void __stdcall fn_004c5650(S2 *p1, S3 *p2)
{
    int v0;
    int v1;
    S1 *v2;
    S4 *v3;
    int v4;
    int v5;
    unsigned char v8;
    int v9;
    int v10;

    v0 = 0;
    v1 = 0;
    ((int (*)(void))g_00541d30)();
    v2 = ((S1 * (*)(void))g_00541da0)();
    v3 = v2->f4;
    if (!v3) {
        goto L004c571e;
    }
    v4 = g_00541d98;
    v5 = g_00541d94;
L004c5686:
    v3 = v3->f0;
    if (!((int (*)(void))v5)()) {
        goto L004c5714;
    }
    v8 = ((char (__stdcall *)(int, int))v4)(0, 0);
    if (!v8) {
        goto L004c56b5;
    }
    if (v8 == 2) {
        goto L004c56b5;
    }
    if (v8 == 1) {
        goto L004c56b5;
    }
    if (v8 == 7) {
        goto L004c56b5;
    }
    if (v8 == 5) {
        goto L004c56b5;
    }
    if (v8 != 6) {
        goto L004c5714;
    }
L004c56b5:
    if (((char (__stdcall *)(int, int))v4)(0x43, 0) != 0) {
        goto L004c5714;
    }
    if (((char (__stdcall *)(int, int))v4)(0x16, 0) != 0) {
        goto L004c5714;
    }
    if (((char (__stdcall *)(int, int))v4)(0x18, 0) != 0) {
        goto L004c5714;
    }
    if (((char (__stdcall *)(int, int))v4)(0x40, 0) != 0) {
        goto L004c5714;
    }
    if (((char (__stdcall *)(int, int))v4)(0x41, 0) != 0) {
        goto L004c5714;
    }
    v9 = ((int (__stdcall *)(int, int))v4)(0, 0);
    v10 = v9 & 0xff;
    if ((unsigned int)v10 > 7) {
        goto L004c5714;
    }
    switch (v10) {
    case 0:
        goto L004c570a;
    case 1:
    case 2:
        goto L004c5710;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        goto L004c5714;
    }
L004c570a:
    v0 += 1;
    goto L004c5714;
L004c5710:
    v1 += 1;
L004c5714:
    if (v3 != 0) {
        goto L004c5686;
    }
L004c571e:
    p1->f0 = v1;
    p2->f0 = v0;
}
