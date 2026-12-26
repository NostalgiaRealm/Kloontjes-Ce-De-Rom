
/* ==== FUN_100076ee @ 100076ee ==== 
 * signature: undefined __cdecl FUN_100076ee(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100076ee-10007766
 */

void __cdecl FUN_100076ee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = param_3;
    FUN_100068e1(&local_10,0x11);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b290)(param_1,param_2,param_3);
  }
  return;
}


