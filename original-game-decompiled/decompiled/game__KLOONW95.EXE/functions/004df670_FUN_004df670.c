
/* ==== FUN_004df670 @ 004df670 ==== 
 * signature: uint __stdcall FUN_004df670(int param_1)
 * body: 004df670-004df6b0
 */

uint FUN_004df670(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar2;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_1 == 0) {
    uVar2 = CONCAT22(uVar3,0x1f5);
  }
  else {
    uVar2 = CONCAT22(uVar3,0x1f5);
    piVar1 = *(int **)(param_1 + 0x11c);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(int *)(param_1 + 0x11c) = 0;
      uVar2 = FUN_004df10c(uVar2);
    }
  }
  return uVar2;
}


