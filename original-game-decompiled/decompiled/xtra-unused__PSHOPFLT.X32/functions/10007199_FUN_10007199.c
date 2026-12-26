
/* ==== FUN_10007199 @ 10007199 ==== 
 * signature: uint __cdecl FUN_10007199(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007199-1000722e
 */

uint __cdecl FUN_10007199(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    FUN_100068e1(&local_18,3);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b260)(param_1,param_2,param_3);
    local_8 = local_8 & 0xffff;
  }
  return local_8;
}


