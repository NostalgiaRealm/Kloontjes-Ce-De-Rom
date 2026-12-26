
/* ==== FUN_004ee139 @ 004ee139 ==== 
 * signature: undefined __stdcall FUN_004ee139(int * param_1)
 * body: 004ee139-004ee17f
 */

void FUN_004ee139(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    if (*(HWND *)(iVar1 + 0x42) == (HWND)0x0) {
      if (*(int *)(iVar1 + 0x3e) != 0) {
        FUN_004edcd7(param_1,8,1);
      }
    }
    else {
      SendMessageA(*(HWND *)(iVar1 + 0x42),0xc2,0,0x527088);
      FUN_004ed424(param_1,1);
    }
  }
  return;
}


