
/* ==== FUN_10011f50 @ 10011f50 ==== 
 * signature: undefined4 __stdcall FUN_10011f50(int param_1, uint param_2, uint * param_3, uint param_4, uint * param_5, uint param_6, undefined4 * param_7)
 * body: 10011f50-10012074
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10011f50(int param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,uint param_6,
            undefined4 *param_7)

{
  int iVar1;
  int local_8;
  int local_4;
  
  FUN_10013660(param_3,0,0x7fffffff,DAT_1002fde8,DAT_1003a7d4,500,param_2);
  iVar1 = FUN_10012080(DAT_1003a7cc,(DAT_1003a7d4 + param_2) % 16000,param_1 - param_2,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_1003a7d4 = (DAT_1003a7d4 + param_1) % 16000;
  iVar1 = FUN_10012180(param_6,param_5,0,param_4,local_4,&local_8,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (&DAT_1003a6c4)[local_4 * 4] - DAT_1003a6c4;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 16000;
  }
  _DAT_1002fdf4 = _DAT_1002fdf4 + iVar1;
  DAT_1003a6c4 = (iVar1 + DAT_1003a6c4) % 16000;
  for (; local_8 != 0; local_8 = FUN_10012120(local_8)) {
    FUN_10004db0(4,0x6105);
  }
  *param_7 = &DAT_1002fde8;
  return 1;
}


