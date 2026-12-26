
/* ==== FUN_10006020 @ 10006020 ==== 
 * signature: undefined4 __stdcall FUN_10006020(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * body: 10006020-100061a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006020(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  undefined3 extraout_var;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_10011780(param_1,param_2,param_3,param_4,param_5,&DAT_10037454,&DAT_10037458,
                       &DAT_100220e8,&DAT_1002fe28,0x10024298);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10022304 = 4;
  DAT_1002fc3c = 0x3f000000;
  DAT_10022308 = 9;
  DAT_1002532c = 0x10;
  bVar3 = param_5 == 1;
  if (bVar3) {
    DAT_1002532c = 100;
  }
  DAT_10025360 = (uint)bVar3;
  DAT_10025328 = (uint)bVar3;
  _signal(8);
  DAT_10024330 = 1;
  if (27999 < DAT_100242c8) {
    DAT_10024330 = 2;
  }
  DAT_10025330 = 1;
  _DAT_10025340 = 1;
  DAT_10025324 = 0;
  _DAT_10047e7c = 0;
  _DAT_10047e78 = 1;
  DAT_10065e70 = 1;
  DAT_10022328 = 2;
  bVar3 = FUN_10009590((undefined4 *)&DAT_10024298,&DAT_100768b8);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    return 0;
  }
  iVar2 = FUN_10012780(0x10024298);
  iVar1 = DAT_100242c8;
  if (iVar2 == 0) {
    return 0;
  }
  DAT_100768b0 = 0;
  DAT_100768b4 = 0;
  DAT_1003746c = 0xffffffff;
  if (param_6 != (int *)0x0) {
    param_6[1] = 0x360;
    *param_6 = iVar1;
    DAT_10037450 = 0x360;
    if (DAT_100242c8 < param_2) {
      param_6[1] = param_6[1] +
                   (*(int *)(PTR_PTR_10029028 + 4) + -1) / ((param_2 * 2) / DAT_100242c8);
    }
  }
  return 1;
}


