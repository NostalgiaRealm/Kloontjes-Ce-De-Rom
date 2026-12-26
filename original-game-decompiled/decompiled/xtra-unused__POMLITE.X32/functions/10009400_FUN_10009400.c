
/* ==== FUN_10009400 @ 10009400 ==== 
 * signature: undefined4 __fastcall FUN_10009400(int param_1)
 * body: 10009400-10009440
 */

undefined4 __fastcall FUN_10009400(int param_1)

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


