
/* ==== FUN_15d0_7d90 @ 15d0:7d90 ==== 
 * signature: undefined4 * __stdcall16far FUN_15d0_7d90(undefined2 param_1, undefined2 param_2, int param_3, undefined4 * param_4)
 * body: 15d0:7d90-15d0:7e1c
 */

undefined4 * __stdcall16far
FUN_15d0_7d90(undefined2 param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  puVar2 = FUN_1010_0024(&local_8,0);
  uVar1 = *puVar2;
  iVar4 = 1;
  local_10 = uVar1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    local_4 = param_2;
    do {
      puVar2 = FUN_1010_0000(&local_8,param_2,iVar4);
      local_10 = *puVar2;
      iVar3 = FUN_15d0_7d54((int)local_10,(int)((ulong)local_10 >> 0x10));
      if (iVar3 == param_3) break;
      iVar4 = iVar4 + 1;
      local_10 = uVar1;
    } while (iVar4 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  *param_4 = local_10;
  return param_4;
}


