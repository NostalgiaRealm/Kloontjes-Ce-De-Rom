
/* ==== FUN_1001bc39 @ 1001bc39 ==== 
 * signature: undefined4 __fastcall FUN_1001bc39(int param_1)
 * body: 1001bc39-1001bc79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1001bc39(int param_1)

{
  if (DAT_1002465c != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      *(int *)(param_1 + 0x78) = DAT_1002465c;
    }
    DAT_1002465c = 0;
  }
  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    _DAT_10024658 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(0);
  }
  return 1;
}


