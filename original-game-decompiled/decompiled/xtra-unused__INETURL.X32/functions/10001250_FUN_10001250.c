
/* ==== FUN_10001250 @ 10001250 ==== 
 * signature: undefined4 __fastcall FUN_10001250(int param_1)
 * body: 10001250-100012bb
 */

undefined4 __fastcall FUN_10001250(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c0) != -1) {
    iVar1 = (*DAT_10011cbc)(*(int *)(param_1 + 0x1c0));
    if (iVar1 == -1) {
      return 2;
    }
  }
  if (*(int *)(param_1 + 0x1e8) == 1) {
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    iVar1 = (*DAT_10011c9c)(*(undefined4 *)(param_1 + 0x1d4),2);
    if (iVar1 == -1) {
      return 3;
    }
    iVar1 = (*DAT_10011cbc)(*(undefined4 *)(param_1 + 0x1d4));
    if (iVar1 == -1) {
      return 4;
    }
  }
  return 0;
}


