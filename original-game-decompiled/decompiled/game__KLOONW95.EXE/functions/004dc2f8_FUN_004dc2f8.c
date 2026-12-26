
/* ==== FUN_004dc2f8 @ 004dc2f8 ==== 
 * signature: undefined __stdcall FUN_004dc2f8(int param_1)
 * body: 004dc2f8-004dc33f
 */

void FUN_004dc2f8(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)0x0;
  puVar2 = *(uint **)(*(int *)*DAT_00537210 + 0x10);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return;
    }
    if (((undefined4 *)*puVar2)[1] == param_1) break;
    puVar1 = puVar2;
    puVar2 = *(uint **)*puVar2;
  }
  if (puVar1 == (uint *)0x0) {
    *(undefined4 *)(*(int *)*DAT_00537210 + 0x10) = *(undefined4 *)*puVar2;
  }
  else {
    *(undefined4 *)*puVar1 = *(undefined4 *)*puVar2;
  }
  FUN_004a7e3a(puVar2);
  return;
}


