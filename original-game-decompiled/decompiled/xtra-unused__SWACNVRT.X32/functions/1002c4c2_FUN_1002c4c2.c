
/* ==== FUN_1002c4c2 @ 1002c4c2 ==== 
 * signature: undefined __cdecl FUN_1002c4c2(uint param_1)
 * body: 1002c4c2-1002c52a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1002c4c2(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_1008de88;
  _DAT_1008cd10 = param_1;
  do {
    if (*puVar1 == param_1) {
      _DAT_1008cd0c = *(undefined4 *)(iVar2 * 8 + 0x1008de8c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_1008dff0);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (_DAT_1008cd0c = 8, 0xca < param_1)) {
      _DAT_1008cd0c = 0x16;
    }
  }
  else {
    _DAT_1008cd0c = 0xd;
  }
  return;
}


