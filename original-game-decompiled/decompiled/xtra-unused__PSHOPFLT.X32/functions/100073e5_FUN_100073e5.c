
/* ==== FUN_100073e5 @ 100073e5 ==== 
 * signature: undefined4 __cdecl FUN_100073e5(undefined4 param_1, undefined4 param_2)
 * body: 100073e5-1000746b
 */

undefined4 __cdecl FUN_100073e5(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_14 = param_1;
    local_10 = param_2;
    local_c = 0;
    FUN_100068e1(&local_14,0x10);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b28c)(param_1,param_2);
  }
  return local_8;
}


