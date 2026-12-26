
/* ==== FUN_10006f81 @ 10006f81 ==== 
 * signature: undefined4 __cdecl FUN_10006f81(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006f81-1000701b
 */

undefined4 __cdecl
FUN_10006f81(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_1c = param_1;
    local_18 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    local_c = 0;
    FUN_100068e1(&local_1c,0xe);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b27c)(param_1,param_2,param_4,param_3);
  }
  return local_8;
}


