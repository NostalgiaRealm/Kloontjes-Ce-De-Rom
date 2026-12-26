
/* ==== FUN_100074e9 @ 100074e9 ==== 
 * signature: uint __cdecl FUN_100074e9(undefined4 param_1)
 * body: 100074e9-10007571
 */

uint __cdecl FUN_100074e9(undefined4 param_1)

{
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,1);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b250)(param_1);
    local_8 = local_8 & 0xffff;
  }
  return local_8;
}


