
/* ==== FUN_11e8_01dc @ 11e8:01dc ==== 
 * signature: undefined __stdcall16far FUN_11e8_01dc(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 11e8:01dc-11e8:020d
 */

void __stdcall16far FUN_11e8_01dc(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  iVar1 = iVar2 + *(int *)(iVar2 + 0x138) * 8;
  *(undefined4 *)(iVar1 + 0x120) = *param_1;
  *(undefined4 *)(iVar1 + 0x124) = param_1[1];
  *(int *)(iVar2 + 0x138) = *(int *)(iVar2 + 0x138) + 1;
  return;
}


