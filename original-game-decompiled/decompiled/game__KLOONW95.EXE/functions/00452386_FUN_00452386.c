
/* ==== FUN_00452386 @ 00452386 ==== 
 * signature: undefined4 __stdcall FUN_00452386(int param_1)
 * body: 00452386-004523cb
 */

undefined4 FUN_00452386(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puStack_20;
  undefined1 local_18 [24];
  
  puStack_20 = local_18;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x80040bc2;
  }
  else if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
    uVar2 = 0x80040bbf;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
    FUN_0044b120((int)&puStack_20);
  }
  return uVar2;
}


