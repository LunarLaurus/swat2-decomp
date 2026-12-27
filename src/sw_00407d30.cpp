// 0x00407d30 OPEN flags=/O2 size=75
// OPEN: DIFFERENT size differs: the object's function "?fn_00407d30@S1@@QAEHHH@Z" is 80 bytes, declared 75 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=9 size=5 slots=0 regs_local=0 regs_eval=0 bytes=57
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_00407d30(int, int); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; int f8; int fc; };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

int S1::fn_00407d30(int p1, int p2)
{
    int v0;
    S2 loc16;

    v0 = fn_0052764a(this, 0);
    if (!v0) {
        return v0;
    }
    loc16.f4 = this->fc;
    loc16.f8 = p1;
    loc16.f0 = 0x44;
    loc16.fc = p2;
    v0 = this->fn_004082d0(&loc16, 0x10);
    return v0;
}
