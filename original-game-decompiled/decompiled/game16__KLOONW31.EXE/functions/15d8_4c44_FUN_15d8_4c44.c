
/* ==== FUN_15d8_4c44 @ 15d8:4c44 ==== 
 * signature: undefined __stdcall16far FUN_15d8_4c44(undefined4 * param_1, undefined2 param_2)
 * body: 15d8:4c44-15d8:4ca4
 */

void __stdcall16far FUN_15d8_4c44(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  iVar3 = *(int *)((int)param_1 + 2);
  uVar2 = FUN_1008_7032();
  local_6 = CONCAT22(iVar3,uVar2);
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  iVar1 = *(int *)(iVar4 + 0x50);
  if ((iVar3 <= iVar1) && ((iVar3 < iVar1 || (uVar2 < *(uint *)(iVar4 + 0x4e))))) {
    *(undefined1 *)((int)*param_1 + 0x5a) = 1;
  }
  *(undefined4 *)((int)*param_1 + 0x4e) = local_6;
  return;
}


