
/* ==== FUN_1001daf0 @ 1001daf0 ==== 
 * signature: undefined __cdecl FUN_1001daf0(uint param_1)
 * body: 1001daf0-1001db57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1001daf0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_1002bb40;
  _DAT_1002b290 = param_1;
  do {
    if (*puVar1 == param_1) {
      _DAT_1002b28c = *(undefined4 *)(iVar2 * 8 + 0x1002bb44);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_1002bca8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_1002b28c = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_1002b28c = 8;
    return;
  }
  _DAT_1002b28c = 0x16;
  return;
}


