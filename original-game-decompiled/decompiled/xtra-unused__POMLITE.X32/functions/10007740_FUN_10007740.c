
/* ==== FUN_10007740 @ 10007740 ==== 
 * signature: undefined4 * __fastcall FUN_10007740(undefined4 * param_1)
 * body: 10007740-10007788
 */

undefined4 * __fastcall FUN_10007740(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1000b70f(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    puVar1 = FUN_10006180(puVar1);
    *param_1 = puVar1;
  }
  puVar1 = (undefined4 *)FUN_1000b70f(0x5c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_100036a0(puVar1);
    param_1[1] = puVar1;
    return param_1;
  }
  param_1[1] = 0;
  return param_1;
}


