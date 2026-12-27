// 0x004a7c50 MATCH flags=/O2 size=37
extern int g_005d2fa0;
void fn_004a7c50(void)
{
    // STAND-IN: unknown type, value read or written at +0x1c8, the structure is unknown
    if (*(int *)(g_005d2fa0 + 456)) {
        // STAND-IN: unknown type, value read or written at +0x4bc, the structure is unknown
        *(int *)(g_005d2fa0 + 1212) = 0xd6d8;
        return;
    }
    // STAND-IN: unknown type, value read or written at +0x4bc, the structure is unknown
    *(int *)(g_005d2fa0 + 1212) = 0x7530;
}
