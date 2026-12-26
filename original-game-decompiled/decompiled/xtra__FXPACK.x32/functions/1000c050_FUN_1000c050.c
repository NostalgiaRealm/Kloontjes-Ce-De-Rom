
/* ==== FUN_1000c050 @ 1000c050 ==== 
 * signature: undefined __stdcall FUN_1000c050(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000c050-1000c0dd
 */

void FUN_1000c050(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  lVar3 = FUN_1002f350();
  *(int *)(iVar1 + 0x86c) = -(*(int *)(iVar1 + 0x50) + (int)lVar3);
  puVar2 = param_2 + 1;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  iVar1 = FUN_1002e920(param_2,puVar2,&local_4);
  *(int *)(*(int *)(param_1 + 4) + 0x864) = iVar1;
  puVar2 = param_3 + 1;
  if (param_3 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  iVar1 = FUN_1002e920(param_3,puVar2,&local_4);
  *(int *)(*(int *)(param_1 + 4) + 0x868) = iVar1;
  return;
}


