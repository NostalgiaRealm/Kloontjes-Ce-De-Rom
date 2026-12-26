
/* ==== FUN_10011b27 @ 10011b27 ==== 
 * signature: undefined __fastcall FUN_10011b27(int param_1)
 * body: 10011b27-10011b44;10011b4a-10011c38
 */

void __fastcall FUN_10011b27(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_10006d90();
    uVar1 = FUN_1000dea4(*(undefined4 **)(param_1 + 8));
    iVar2 = FUN_1000de35(*(int *)(param_1 + 8));
    for (local_c = 0; local_c < uVar1; local_c = local_c + 1) {
      if (*(int *)(local_c * 0x130 + 300 + iVar2) != 0) {
        FUN_10013b84(*(undefined4 *)(local_c * 0x130 + 0x104 + iVar2),
                     *(LPVOID *)(local_c * 0x130 + 300 + iVar2));
        *(undefined4 *)(local_c * 0x130 + 300 + iVar2) = 0;
      }
    }
    FUN_1000de5c(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


