
/* ==== FUN_1000a4b0 @ 1000a4b0 ==== 
 * signature: undefined __cdecl FUN_1000a4b0(HWND param_1, int param_2)
 * body: 1000a4b0-1000a588
 */

void __cdecl FUN_1000a4b0(HWND param_1,int param_2)

{
  int *piVar1;
  HWND pHVar2;
  LONG LVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_40 [16];
  
  if ((param_2 == 1) || (param_2 == 2)) {
    LVar3 = GetWindowLongA(param_1,-0x15);
    if (param_2 == 2) {
      puVar5 = *(undefined4 **)(*(int *)(LVar3 + 4) + 0x1c);
      if (puVar5 != (undefined4 *)0x0) {
        puVar6 = local_40;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_10008d20(local_40);
        puVar5 = local_40;
        puVar6 = *(undefined4 **)(*(int *)(LVar3 + 4) + 0x1c);
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      iVar4 = *(int *)(*(int *)(LVar3 + 4) + 0x18);
      if ((iVar4 != 0) && (piVar1 = *(int **)(iVar4 + 0x128), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      FUN_10009e50(LVar3);
      EndDialog(param_1,0);
      pHVar2 = *(HWND *)(*(int *)(LVar3 + 4) + 0x198);
      if (pHVar2 != (HWND)0x0) {
        DestroyWindow(pHVar2);
        return;
      }
    }
    else if (param_2 == 1) {
      *(undefined1 *)(*(int *)(LVar3 + 4) + 0x20) = 2;
      EndDialog(param_1,1);
      pHVar2 = *(HWND *)(*(int *)(LVar3 + 4) + 0x198);
      if (pHVar2 != (HWND)0x0) {
        DestroyWindow(pHVar2);
      }
    }
  }
  return;
}


