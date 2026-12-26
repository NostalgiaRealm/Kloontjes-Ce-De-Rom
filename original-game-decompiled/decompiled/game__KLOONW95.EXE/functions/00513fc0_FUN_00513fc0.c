
/* ==== FUN_00513fc0 @ 00513fc0 ==== 
 * signature: undefined __cdecl FUN_00513fc0(uint param_1)
 * body: 00513fc0-00514027
 */

void __cdecl FUN_00513fc0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_0052be90;
  DAT_0052bb44 = param_1;
  do {
    if (*puVar1 == param_1) {
      DAT_0052bb40 = *(undefined4 *)(iVar2 * 8 + 0x52be94);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_0052bff8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_0052bb40 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    DAT_0052bb40 = 8;
    return;
  }
  DAT_0052bb40 = 0x16;
  return;
}


