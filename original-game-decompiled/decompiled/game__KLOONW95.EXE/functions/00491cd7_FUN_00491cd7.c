
/* ==== FUN_00491cd7 @ 00491cd7 ==== 
 * signature: undefined4 __stdcall FUN_00491cd7(undefined4 * param_1)
 * body: 00491cd7-00491d2d
 */

undefined4 FUN_00491cd7(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_0041708d(*param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if ((int *)*piVar1 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(*(int *)*piVar1 + 0xc) & 0xc;
    }
    if (uVar3 == 0) {
      uVar2 = 3;
    }
    else if (uVar3 == 4) {
      uVar2 = 0;
    }
    else if (uVar3 == 8) {
      uVar2 = 1;
    }
    else if (uVar3 == 0xc) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}


