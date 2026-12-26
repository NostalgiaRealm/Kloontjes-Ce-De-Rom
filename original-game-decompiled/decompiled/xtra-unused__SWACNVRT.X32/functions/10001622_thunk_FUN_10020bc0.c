
/* ==== thunk_FUN_10020bc0 @ 10001622 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10020bc0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8)
 * body: 10001622-10001626
 * thunk to: FUN_10020bc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_10020bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  
  DAT_10035480 = param_2;
  DAT_10035474 = param_3;
  DAT_10035488 = param_4;
  DAT_1003547c = param_6;
  DAT_10035490 = 0;
  DAT_10035470 = param_5;
  DAT_10035460 = param_5;
  DAT_10035498 = 0;
  FUN_100205e0(param_1);
  iVar1 = FUN_10020650(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_10035464 = param_8;
  _DAT_1003548c = param_7 + param_5;
  _DAT_1008c578 = 0;
  return 1;
}


