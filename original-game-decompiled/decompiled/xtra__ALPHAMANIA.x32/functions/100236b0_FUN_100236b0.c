
/* ==== FUN_100236b0 @ 100236b0 ==== 
 * signature: undefined __fastcall FUN_100236b0(undefined4 * param_1)
 * body: 100236b0-100236e4
 */

void __fastcall FUN_100236b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x26];
  *param_1 = &PTR_FUN_10033850;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10003f60(puVar1);
    FUN_100045a0((int)puVar1);
    param_1[0x26] = 0;
  }
  FUN_10001780(param_1);
  return;
}


