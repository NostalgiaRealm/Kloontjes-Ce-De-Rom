
/* ==== FUN_10007767 @ 10007767 ==== 
 * signature: undefined __cdecl FUN_10007767(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007767-100077df
 */

void __cdecl FUN_10007767(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = param_3;
    FUN_100068e1(&local_10,0x12);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b294)(param_1,param_2,param_3);
  }
  return;
}


