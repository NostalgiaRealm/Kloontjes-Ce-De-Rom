
/* ==== FUN_004eb79f @ 004eb79f ==== 
 * signature: undefined __stdcall FUN_004eb79f(void)
 * body: 004eb79f-004eb7bd
 */

void FUN_004eb79f(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00535f50;
  do {
    if ((uint *)*puVar1 != (uint *)0x0) {
      FUN_004eb823((uint *)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while (puVar1 < &DAT_00535f70);
  return;
}


