
/* ==== FUN_004ff13f @ 004ff13f ==== 
 * signature: undefined __stdcall FUN_004ff13f(short param_1)
 * body: 004ff13f-004ff19c
 */

void FUN_004ff13f(short param_1)

{
  int iVar1;
  
  if ((DAT_0052b240 == 0) && (DAT_0052b23c == 0)) {
    if (param_1 == 0) {
      DAT_0052b358 = 1;
    }
    else {
      FUN_004ff049();
      for (iVar1 = *DAT_005373e4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
        FUN_004ff068(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10));
      }
      DAT_0052b358 = 0;
    }
  }
  return;
}


