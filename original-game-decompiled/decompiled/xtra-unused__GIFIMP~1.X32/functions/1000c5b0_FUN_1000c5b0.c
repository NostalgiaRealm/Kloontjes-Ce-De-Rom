
/* ==== FUN_1000c5b0 @ 1000c5b0 ==== 
 * signature: undefined __cdecl FUN_1000c5b0(uint param_1)
 * body: 1000c5b0-1000c617
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000c5b0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_1000fd50;
  _DAT_1000f410 = param_1;
  do {
    if (*puVar1 == param_1) {
      _DAT_1000f40c = *(undefined4 *)(iVar2 * 8 + 0x1000fd54);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_1000feb8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_1000f40c = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_1000f40c = 8;
    return;
  }
  _DAT_1000f40c = 0x16;
  return;
}


