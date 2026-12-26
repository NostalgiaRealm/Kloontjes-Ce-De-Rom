
/* ==== FUN_10007572 @ 10007572 ==== 
 * signature: uint __cdecl FUN_10007572(undefined4 param_1, undefined4 param_2)
 * body: 10007572-10007604
 */

uint __cdecl FUN_10007572(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_14 = param_1;
    local_10 = param_2;
    local_c = 0;
    FUN_100068e1(&local_14,7);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b26c)(param_1,param_2);
    local_8 = local_8 & 0xffff;
  }
  return local_8;
}


