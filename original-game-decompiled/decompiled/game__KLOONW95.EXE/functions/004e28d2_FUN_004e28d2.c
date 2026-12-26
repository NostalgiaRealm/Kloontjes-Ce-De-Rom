
/* ==== FUN_004e28d2 @ 004e28d2 ==== 
 * signature: undefined __fastcall FUN_004e28d2(int param_1)
 * body: 004e28d2-004e2902
 */

void __fastcall FUN_004e28d2(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x44);
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1c) + 0x7a);
  *piVar2 = 0;
  if (uVar1 < 0x2b11) {
    *piVar2 = 0x1000;
  }
  else {
    do {
      uVar1 = uVar1 >> 1;
      *piVar2 = *piVar2 + 0x1000;
    } while (0x2b10 < uVar1);
  }
  return;
}


