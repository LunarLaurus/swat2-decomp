// 0x00525090 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_00525090@S1@@QAEPAU1@XZ" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=16 size=1 slots=0 regs_local=0 regs_eval=0 bytes=40
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { S1 *fn_00525000(void); S1 *fn_00525090(void); };
extern int g_00541d94;
extern int g_00541d98;

S1 *S1::fn_00525090(void)
{
    S1 *v1;
    S1 *v0 = this->fn_00525000();

    if (v0 != 0) {
        ((int (*)(void))g_00541d94)();
        return ((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 3 ? (S1 *)1 : (S1 *)((v1 = v0->fn_00525000()) != 0);
    }
    return v0;
}
