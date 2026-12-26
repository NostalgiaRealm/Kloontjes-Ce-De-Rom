
/* ==== FUN_100070ad @ 100070ad ==== 
 * signature: undefined4 __cdecl FUN_100070ad(undefined4 param_1)
 * body: 100070ad-10007129
 */

undefined4 __cdecl FUN_100070ad(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,0xc);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b284)(param_1);
  }
  return local_8;
}


