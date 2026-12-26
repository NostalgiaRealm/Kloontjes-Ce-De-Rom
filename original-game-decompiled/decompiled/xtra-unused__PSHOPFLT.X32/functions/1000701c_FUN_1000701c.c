
/* ==== FUN_1000701c @ 1000701c ==== 
 * signature: undefined4 __cdecl FUN_1000701c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000701c-100070ac
 */

undefined4 __cdecl FUN_1000701c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    local_c = 0;
    FUN_100068e1(&local_18,0xf);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b280)(param_1,param_2,param_3);
  }
  return local_8;
}


