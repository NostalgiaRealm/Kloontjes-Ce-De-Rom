
/* ==== FUN_0042477c @ 0042477c ==== 
 * signature: undefined __stdcall FUN_0042477c(int param_1, int param_2)
 * body: 0042477c-004247af
 */

void FUN_0042477c(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004259cb(param_1,param_2);
  FUN_00424756(puVar1);
  if (2 < param_2) {
    puVar1[4] = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(int *)(*(int *)(param_1 + 0x16) + 0x14) = param_2;
  }
  return;
}


