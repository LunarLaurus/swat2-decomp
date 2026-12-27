// 0x0047d5e0 MATCH flags=/O2 size=55
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[15]; int f3c; void fn_0047d5e0(void); };
struct S2 { S3 *fn_0047df10(int); };
struct S3 { int unk0[15]; int f3c; };
extern int g_00541d98;
extern S2 *g_005d24d0;

void S1::fn_0047d5e0(void)
{
    char v0;

    if (this->f3c != 0) {
        return;
    }
    this->f3c = g_005d24d0->fn_0047df10((int)(S1 *)(v0 = ((char (__stdcall *)(int, int))g_00541d98)(0, 0)) & 0xff)->f3c;
}
