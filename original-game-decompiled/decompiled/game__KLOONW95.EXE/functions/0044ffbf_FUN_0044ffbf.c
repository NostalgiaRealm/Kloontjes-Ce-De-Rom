
/* ==== FUN_0044ffbf @ 0044ffbf ==== 
 * signature: undefined4 __stdcall FUN_0044ffbf(int param_1, int * param_2)
 * body: 0044ffbf-0044ffe8
 */

undefined4 FUN_0044ffbf(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  
  *param_2 = 0xc;
  puVar1 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
  if (puVar1 != (uint *)0x0) {
    iVar2 = FUN_005038a0(puVar1);
    *param_2 = iVar2 + 0xc;
  }
  return 0;
}


