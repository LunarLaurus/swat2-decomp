// 0x0049fb20 OPEN flags=/O2 size=480
// OPEN: DIFFERENT size differs: the object's function "?fn_0049fb20@S1@@QAEXPAUS2@@HH@Z" is 416 bytes, declared 480; DISTANCE order=117 size=64 slots=0 regs_local=2 regs_eval=39 bytes=291
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00499a40(int, int, int); int fn_00499c00(int, int, int); void fn_0049fb20(S2 *, int, int); int fn_0049fd00(int, int, int, int, int); int fn_0049ff70(int, int, int, int); int fn_004a0370(int, int, int); int fn_004a2c50(int, int, int, int); int fn_004a6070(int, int); int fn_004a61b0(int, int, int, int, int); int fn_004a6280(int, int, int, int); int fn_004a7900(int); int fn_004a7b80(int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; };
struct S3 { int unk0[114]; int f1c8; };
extern S3 *g_005d2fa0;
int __stdcall fn_004a7ae0(int, int, int, int);
int fn_005275de(void);
int __stdcall fn_005277c4(int);

void S1::fn_0049fb20(S2 *p1, int p2, int p3)
{
    int v0;

    if ((unsigned int)(p1->f0 - 0x32) > 10) {
        goto L0049fc6d;
    }
    switch (p1->f0) {
    case 0x32:
        goto L0049fb52;
    case 0x33:
        this->fn_0049ff70(p3, (int)p1 + 0x14, p1->f10, p1->f8);
        goto L0049fc6d;
    case 0x34:
        this->fn_004a0370(p3, p1->f4, p1->f10);
        goto L0049fc6d;
    case 0x35:
        this->fn_004a61b0(p3, p1->f4, p1->f8, p1->fc, p1->f10);
        goto L0049fc6d;
    case 0x36:
        this->fn_004a6280(p3, p1->f4, p1->f8, p1->f10);
        goto L0049fc6d;
    case 0x37:
        this->fn_00499c00(p3, p1->f4, p1->f10);
        goto L0049fc6d;
    case 0x38:
        this->fn_004a2c50(p3, p1->f4, (int)p1 + 0x14, p1->f10);
        goto L0049fc6d;
    case 0x39:
        this->fn_00499a40(p3, p1->f4, p1->f10);
        goto L0049fc6d;
    case 0x3a:
        this->fn_004a6070(p3, p1->f8);
        goto L0049fc6d;
    case 0x3b:
        fn_004a7ae0(p3, p1->f8, p1->f10, p1->f4);
        goto L0049fc6d;
    case 0x3c:
        goto L0049fc59;
    }
L0049fb52:
    this->fn_0049fd00(p3, p1->f4, (int)p1 + 0x14, p1->f10, p1->f8);
    goto L0049fc6d;
L0049fc59:
    this->fn_004a7b80(p3, p1->f4, p1->f10);
L0049fc6d:
    if (*(char *)p1 != 0x3f) {
        v0 = -1;
        goto L0049fcbf;
    }
    fn_005277c4((int)p1 + 6);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    if (!*(char *)((char *)p1 + 4)) {
        goto L0049fca2;
    }
    // STAND-IN: unknown type, value read or written at +0x5, the structure is unknown
    if (g_005d2fa0->f1c8 != (*(char *)((char *)p1 + 5) & 3)) {
        goto L0049fcae;
    }
L0049fca2:
    this->fn_004a7900((int)&p3);
L0049fcae:
    fn_005275de();
    v0 = -1;
L0049fcbf:
    ;
}
