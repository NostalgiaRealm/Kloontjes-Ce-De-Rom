
/* ==== FUN_00491be6 @ 00491be6 ==== 
 * signature: uint * __stdcall FUN_00491be6(undefined4 * param_1)
 * body: 00491be6-00491c43
 */

uint * FUN_00491be6(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_0041708d(*param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    piVar1 = (int *)*puVar2;
    if (piVar1 == (int *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      iVar4 = FUN_004fb952(piVar1,0);
      if (iVar4 < 1) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = FUN_004fb8f4(piVar1,0);
        if (puVar3 != (uint *)0x0) {
          iVar4 = FUN_005038a0(puVar3);
          FUN_0050386e(puVar3,iVar4 + 1);
          *(undefined1 *)(*puVar3 + iVar4) = 0;
        }
      }
    }
  }
  return puVar3;
}


