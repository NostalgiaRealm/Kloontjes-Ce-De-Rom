
/* ==== FUN_1000d130 @ 1000d130 ==== 
 * signature: undefined __stdcall FUN_1000d130(undefined4 * param_1)
 * body: 1000d130-1000d14e
 */

void FUN_1000d130(undefined4 *param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_10030538;
  do {
    *param_1 = puVar1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 0x900;
  } while (puVar1 < &DAT_10031738);
  return;
}


