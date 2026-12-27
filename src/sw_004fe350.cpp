// 0x004fe350 OPEN flags=/O2 size=315
// OPEN: DIFFERENT size differs: the object's function "?fn_004fe350@@YAXXZ" is 176 bytes, declared 315; DISTANCE order=43 size=139 slots=0 regs_local=4 regs_eval=2 bytes=131
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; };
struct S3 { int f0; int unk4; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fa0;
int fn_00402530(S4 *, int);
int fn_005275cc(void);
int fn_005275d2(void);
int fn_005275f0(void);
int fn_005275fc(void);

void fn_004fe350(void)
{
    int v0;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    int v7;
    S3 loc60;
    S2 loc52;
    S4 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00402530(&loc32, 0x16)) {
        goto L004fe42f;
    }
    v0 = loc32.f8;
    if (v0 <= 0) {
        goto L004fe42f;
    }
    v2 = 0;
    do {
        v3 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc60);
        v4 = v3->f0;
        v5 = v3->f4;
        fn_005275fc();
        ((int (__stdcall *)(int, int, int, S2 *, int))g_00541cf4)(v4, v5, 0xa0, &loc52, 1);
        for (v7 = 0; v7 < loc52.f8; v7 = v7 + 1) {
            if (!((int (*)(void))g_00541d94)()) {
                goto L004fe40c;
            }
            if (!((char (__stdcall *)(int, int))g_00541d98)(0, 0)) {
                goto L004fe455;
            }
L004fe40c:
            ;
        }
        // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
        *(char *)((char *)&loc32 + 28) = 0;
        fn_005275f0();
        v2 = v2 + 1;
    } while (v2 < v0);
L004fe42f:
    fn_005275cc();
    return;
L004fe455:
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    *(char *)((char *)&loc32 + 28) = 0;
    fn_005275f0();
    fn_005275cc();
}
