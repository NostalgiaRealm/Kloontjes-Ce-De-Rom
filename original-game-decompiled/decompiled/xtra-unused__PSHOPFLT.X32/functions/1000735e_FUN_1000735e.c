
/* ==== FUN_1000735e @ 1000735e ==== 
 * signature: undefined4 __cdecl FUN_1000735e(undefined4 param_1, undefined4 param_2)
 * body: 1000735e-100073e4
 */

undefined4 __cdecl FUN_1000735e(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = 0;
    FUN_100068e1(&local_10,4);
    local_14 = local_8;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_14 = (*DAT_1001b258)(param_1,param_2);
  }
  return local_14;
}


