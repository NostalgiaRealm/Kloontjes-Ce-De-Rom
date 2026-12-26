
/* ==== FUN_1000d5a0 @ 1000d5a0 ==== 
 * signature: undefined4 * __fastcall FUN_1000d5a0(undefined4 * param_1)
 * body: 1000d5a0-1000d5e8
 */

undefined4 * __fastcall FUN_1000d5a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10013a4b(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    puVar1 = FUN_1000bfd0(puVar1);
    *param_1 = puVar1;
  }
  puVar1 = (undefined4 *)FUN_10013a4b(0x5c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_100054a0(puVar1);
    param_1[1] = puVar1;
    return param_1;
  }
  param_1[1] = 0;
  return param_1;
}


