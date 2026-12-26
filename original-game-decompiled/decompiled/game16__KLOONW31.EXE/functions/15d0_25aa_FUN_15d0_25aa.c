
/* ==== FUN_15d0_25aa @ 15d0:25aa ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_25aa(long param_1, undefined4 param_2)
 * body: 15d0:25aa-15d0:25fe
 */

undefined2 __stdcall16far FUN_15d0_25aa(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined2 extraout_DX;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 local_7;
  
  local_7 = '\0';
  iVar3 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar3,uVar4);
  uVar2 = extraout_DX;
  iVar1 = FUN_15d0_00b6(param_1,iVar3,uVar4);
  if (*(long *)(iVar1 + 8) != -1) {
    local_7 = '\x01' - ((*(byte *)(iVar1 + 0xc) & 0x40) == 0);
  }
  FUN_15d0_027e(iVar3,uVar4);
  return CONCAT11(extraout_AH,local_7);
}


