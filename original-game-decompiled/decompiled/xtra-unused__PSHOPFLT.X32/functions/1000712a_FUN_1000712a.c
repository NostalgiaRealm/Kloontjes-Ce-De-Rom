
/* ==== FUN_1000712a @ 1000712a ==== 
 * signature: undefined __cdecl FUN_1000712a(undefined4 param_1, undefined4 param_2)
 * body: 1000712a-10007198
 */

void __cdecl FUN_1000712a(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1001b248 == 0) && (DAT_1001e018 != 0)) {
    local_c = param_1;
    local_8 = param_2;
    FUN_100068e1(&local_c,0xd);
  }
  else if ((DAT_1001b248 == 1) && (DAT_1001e020 != 0)) {
    (*DAT_1001b288)(param_1,param_2);
  }
  return;
}


