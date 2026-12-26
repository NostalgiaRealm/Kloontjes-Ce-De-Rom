
/* ==== FUN_15c8_e55c @ 15c8:e55c ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_e55c(long param_1, undefined4 param_2)
 * body: 15c8:e55c-15c8:e56e;15c8:e570-15c8:e58c
 */

undefined4 __stdcall16far FUN_15c8_e55c(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 == -1) {
    uVar1 = *(undefined4 *)((int)param_2 + 0x16);
    in_DX = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
  }
  else {
    iVar2 = FUN_15d0_00b6(param_1,(int)param_2,uVar3);
  }
  return CONCAT22(*(undefined2 *)(iVar2 + 0x12),*(undefined2 *)(iVar2 + 0x10));
}


