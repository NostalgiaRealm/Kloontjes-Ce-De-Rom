
/* ==== FUN_1000c9ec @ 1000c9ec ==== 
 * signature: undefined __stdcall FUN_1000c9ec(void)
 * body: 1000c9ec-1000ca0f
 */

void FUN_1000c9ec(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1002adf0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1002aef4 = 0;
  DAT_1002aef8 = 0;
  DAT_1002af00 = 0;
  DAT_1002af04 = 0;
  DAT_1002af08 = 0;
  return;
}


