
/* ==== FUN_1440_13dc @ 1440:13dc ==== 
 * signature: undefined __stdcall16far FUN_1440_13dc(undefined2 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1440:13dc-1440:142d
 */

void __stdcall16far FUN_1440_13dc(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1008_7000();
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if (*(int *)(iVar1 + 0x3c) != 0 || *(int *)(iVar1 + 0x3a) != 0) {
    FUN_14b0_01c6();
  }
  return;
}


