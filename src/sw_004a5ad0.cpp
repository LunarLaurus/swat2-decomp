// 0x004a5ad0 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5ad0@@YAXXZ" is 96 bytes, declared 156; DISTANCE order=25 size=60 slots=0 regs_local=1 regs_eval=2 bytes=70
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00485b90(S2 *, int); };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
extern int g_005d2fa0;
int fn_005275f0(void);
int fn_005275fc(void);
S3 *fn_00527a64(void);
int __stdcall fn_00527ce6(S2 *);

void fn_004a5ad0(void)
{
    S1 *v0;
    S2 loc32;

    fn_005275fc();
    if (loc32.f8 != 4) {
        if ((unsigned int)loc32.f8 >= 4) {
            goto L004a5b36;
        }
        do {
            if (fn_00527a64()) {
                v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
                goto L004a5b22;
            }
            v0 = 0;
L004a5b22:
            v0->fn_00485b90(&loc32, 0);
        } while ((unsigned int)loc32.f8 < 4);
    }
L004a5b36:
    fn_00527ce6(&loc32);
    fn_005275f0();
}
