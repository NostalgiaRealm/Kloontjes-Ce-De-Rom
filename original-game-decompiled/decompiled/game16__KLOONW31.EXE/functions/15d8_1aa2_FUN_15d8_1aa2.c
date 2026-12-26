
/* ==== FUN_15d8_1aa2 @ 15d8:1aa2 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_1aa2(uint param_1, undefined4 param_2, undefined4 param_3)
 * body: 15d8:1aa2-15d8:1b14;15d8:1b16-15d8:1b1e
 */

undefined2 __stdcall16far FUN_15d8_1aa2(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    iVar2 = param_1 * 0x114 + (int)DAT_1628_25c2;
    if ((((*(int *)(iVar2 + 8) != 2) &&
         (uVar1 = FUN_15d8_0000(1,CONCAT22(uVar3,iVar2 + 6)), (char)uVar1 == '\0')) &&
        (*(long *)(iVar2 + 0x106) == 0)) && (*(long *)(iVar2 + 0x10a) == 0)) {
      *(undefined4 *)(iVar2 + 0x106) = param_3;
      *(undefined4 *)(iVar2 + 0x10a) = param_2;
      local_4 = 1;
    }
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


