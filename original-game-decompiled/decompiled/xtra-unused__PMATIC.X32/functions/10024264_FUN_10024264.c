
/* ==== FUN_10024264 @ 10024264 ==== 
 * signature: undefined __fastcall FUN_10024264(int param_1)
 * body: 10024264-100242e1
 */

void __fastcall FUN_10024264(int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  if (((*(int *)(param_1 + 0x9c) != 0) &&
      (iVar1 = *(int *)(param_1 + 0x9c) + -1, *(int *)(param_1 + 0x9c) = iVar1, iVar1 == 0)) &&
     (*(int **)(param_1 + 0xa0) != (int *)0x0)) {
    if (**(int **)(param_1 + 0xa0) != 0) {
      iVar1 = 0;
      do {
        BVar2 = IsWindow(*(HWND *)(*(int *)(param_1 + 0xa0) + iVar1));
        if (BVar2 != 0) {
          EnableWindow(*(HWND *)(*(int *)(param_1 + 0xa0) + iVar1),1);
        }
        iVar1 = iVar1 + 4;
      } while (*(int *)(*(int *)(param_1 + 0xa0) + iVar1) != 0);
    }
    FUN_10013ac6(*(int *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  return;
}


