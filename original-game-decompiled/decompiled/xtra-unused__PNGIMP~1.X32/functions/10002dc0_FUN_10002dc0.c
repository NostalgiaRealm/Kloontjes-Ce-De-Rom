
/* ==== FUN_10002dc0 @ 10002dc0 ==== 
 * signature: uint __stdcall FUN_10002dc0(int param_1)
 * body: 10002dc0-10002e71
 */

uint FUN_10002dc0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)&DAT_1002d2a8;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1002d208,&DAT_1002d2a8,local_4);
  if (((uVar2 == 0) &&
      (uVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,unaff_ESI,&DAT_10033180), uVar2 == 0)) &&
     (uVar2 = (**(code **)(*DAT_10033180 + 0xc))(DAT_10033180,0,1), uVar2 == 0)) {
    uVar2 = FUN_100013e0((int *)(param_1 + 0x14));
    return uVar2;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (DAT_10033180 != (int *)0x0) {
    (**(code **)(*DAT_10033180 + 0x10))(DAT_10033180);
    (**(code **)(*DAT_10033180 + 8))(DAT_10033180);
    DAT_10033180 = (int *)0x0;
  }
  return uVar2;
}


