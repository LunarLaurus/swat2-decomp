// 0x00424a90 OPEN flags=/O2 size=75
// OPEN: DIFFERENT size differs: the object's function "?fn_00424a90@S2@@QAEXH@Z" is 80 bytes, declared 75 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=14 size=5 slots=0 regs_local=0 regs_eval=1 bytes=39
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; void fn_00424a90(int); };
extern int g_00541bf0;
extern int g_00541ce4;

void S2::fn_00424a90(int p1)
{
    int v0;
    int v1;
    S1 *v2;

    if (p1 > 0) {
        v0 = g_00541ce4;
        v1 = p1 - 1;
        for (;;) {
            if (this->f14 != 0) {
                goto L00424ad4;
            }
            v2 = (S1 *)((int)this + 0x34);
            this->f14 = !((int (*)(S1 *))v0)(v2);
            ((int (__stdcall *)(int, int))g_00541bf0)(v2->f0, v2->f4);
            if (v1 == 0) {
                break;
            }
            v1 = v1 - 1;
        }
    }
L00424ad4:
    ;
}
