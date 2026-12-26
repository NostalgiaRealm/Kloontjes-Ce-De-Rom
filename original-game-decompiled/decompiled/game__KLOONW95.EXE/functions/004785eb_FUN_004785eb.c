
/* ==== FUN_004785eb @ 004785eb ==== 
 * signature: undefined __stdcall FUN_004785eb(int * param_1, int param_2)
 * body: 004785eb-00478616
 */

void FUN_004785eb(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 8 + *param_1;
  FUN_004825f0(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18));
  FUN_004fbbc8(param_1,param_2);
  return;
}


