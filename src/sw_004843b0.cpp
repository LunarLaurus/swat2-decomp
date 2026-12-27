// 0x004843b0 OPEN flags=/O2 /GX size=221
// OPEN: DIFFERENT size differs: the object's function "?fn_004843b0@S1@@QAEXHH@Z" is 224 bytes, declared 221 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=23 size=3 slots=0 regs_local=0 regs_eval=0 bytes=120
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S3 *f1f0; void fn_004843b0(int, int); };
struct S2 { };
struct S3 { int fn_00407b70(int); int fn_00407c00(int, int, int); int fn_00407c40(int); int fn_00408330(void); };
extern int g_00585a5c;
extern int g_005d25c8;
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

void S1::fn_004843b0(int p1, int p2)
{
    int v0;
    S3 *v2;

    if (g_005d25c8 == 0) {
        if (this != 0) {
            v0 = this->f20;
L004843dd:
            this->f1f0->fn_00407c00(v0, 0, 0);
            return;
        }
        v0 = 0;
        goto L004843dd;
    }
    if (this->f1f0) {
        this->f1f0->fn_00408330();
        this->f1f0 = 0;
    }
    v2 = (S3 *)new fn_00407530((int)&g_00585a5c, 1, 1, 0, 1, 0, 0, 1);
    this->f1f0 = v2;
    v2->fn_00407c40(1);
    this->f1f0->fn_00407b70(0);
}
