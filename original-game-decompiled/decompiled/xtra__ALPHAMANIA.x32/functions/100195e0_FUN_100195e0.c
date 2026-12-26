
/* ==== FUN_100195e0 @ 100195e0 ==== 
 * signature: undefined __fastcall FUN_100195e0(int param_1)
 * body: 100195e0-10019638
 */

void __fastcall FUN_100195e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  while ((iVar1 != 0 &&
         (iVar1 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x50) < *(int *)(iVar1 + 0x50)))) {
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = *(undefined4 *)(param_1 + 0x14);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(int *)(*(int *)(iVar1 + 0x14) + 0x18) = param_1;
    }
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    *(int *)(param_1 + 0x18) = iVar1;
    *(int *)(iVar1 + 0x14) = param_1;
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return;
}


