
/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: int __stdcall FUN_10003160(int param_1)
 * body: 10003160-10003211
 */

int FUN_10003160(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)&DAT_1000c298;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000c1f8,&DAT_1000c298,local_4);
  if (((iVar2 == 0) &&
      (iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,unaff_ESI,&DAT_10010310), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*DAT_10010310 + 0xc))(DAT_10010310,0,1), iVar2 == 0)) {
    iVar2 = FUN_10001070((short *)(param_1 + 0x18));
    return iVar2;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (DAT_10010310 != (int *)0x0) {
    (**(code **)(*DAT_10010310 + 0x10))(DAT_10010310);
    (**(code **)(*DAT_10010310 + 8))(DAT_10010310);
    DAT_10010310 = (int *)0x0;
  }
  return iVar2;
}


