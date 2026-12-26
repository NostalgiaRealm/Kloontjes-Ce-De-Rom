
/* ==== FUN_1000f380 @ 1000f380 ==== 
 * signature: undefined4 __fastcall FUN_1000f380(int param_1)
 * body: 1000f380-1000f3c0
 */

undefined4 __fastcall FUN_1000f380(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) + 8);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x30);
    if (*(int *)(iVar1 + 0xc) == 0) {
      return 1;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == 0)) {
      return 1;
    }
  }
  return 0;
}


