
/* ==== FUN_0045c5bf @ 0045c5bf ==== 
 * signature: undefined __stdcall FUN_0045c5bf(int param_1)
 * body: 0045c5bf-0045c654
 */

void FUN_0045c5bf(int param_1)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = *(int **)(param_1 + 0x7f4);
  if (piVar1 != (int *)0x0) {
    FUN_00491376(piVar1);
    *(undefined4 *)(param_1 + 0x7f4) = 0;
  }
  if (*(short *)(param_1 + 0x804) == DAT_0053191c) {
    if (DAT_0053191a != '\0') {
      FUN_004355e0();
    }
    if (DAT_00531916 != (int *)0x0) {
      FUN_004355f1(DAT_00531916);
    }
    DAT_0053191c = 0;
    DAT_0053191a = '\0';
  }
  FUN_004b77c8((int *)(param_1 + 0xa6));
  if (*(int *)(param_1 + 0xaa) != 0) {
    FUN_0049a048((int *)(param_1 + 0xaa));
  }
  puVar2 = *(uint **)(param_1 + 0x96);
  if (puVar2 != (uint *)0x0) {
    FUN_004eb823(puVar2);
    *(undefined4 *)(param_1 + 0x96) = 0;
  }
  return;
}


