
/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: undefined4 __stdcall FUN_100018a0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8)
 * body: 100018a0-10001927
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_100018a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  
  DAT_10034a88 = param_2;
  DAT_10034a74 = param_3;
  DAT_10034a84 = param_4;
  DAT_10034a80 = param_6;
  DAT_10034aa8 = 0;
  DAT_10034a78 = param_5;
  DAT_10034ab0 = param_5;
  DAT_10034a98 = 0;
  FUN_10001930(param_1);
  iVar1 = FUN_10001950(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10034aa0 = param_8;
  _DAT_10034a7c = param_7 + param_5;
  _DAT_10022064 = 0;
  return 1;
}


