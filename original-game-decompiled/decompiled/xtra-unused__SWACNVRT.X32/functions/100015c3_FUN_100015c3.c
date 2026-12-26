
/* ==== FUN_100015c3 @ 100015c3 ==== 
 * signature: undefined __stdcall FUN_100015c3(undefined4 * param_1)
 * body: 100015c3-100015c7
 */

void FUN_100015c3(undefined4 *param_1)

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


