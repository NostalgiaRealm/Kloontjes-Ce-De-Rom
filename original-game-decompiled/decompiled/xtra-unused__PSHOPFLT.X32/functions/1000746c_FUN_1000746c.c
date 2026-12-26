
/* ==== FUN_1000746c @ 1000746c ==== 
 * signature: undefined4 __cdecl FUN_1000746c(undefined4 param_1)
 * body: 1000746c-100074e8
 */

undefined4 __cdecl FUN_1000746c(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = 0;
    FUN_100068e1(&local_10,10);
    local_8 = local_c;
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    local_8 = (*DAT_1001b268)(param_1);
  }
  return local_8;
}


