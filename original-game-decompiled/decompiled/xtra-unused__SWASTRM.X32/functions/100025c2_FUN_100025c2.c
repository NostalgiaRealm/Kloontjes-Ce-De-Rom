
/* ==== FUN_100025c2 @ 100025c2 ==== 
 * signature: int __stdcall FUN_100025c2(int param_1)
 * body: 100025c2-10002616
 */

int FUN_100025c2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar1 = (int *)(param_1 + 0x10b0);
  if (*piVar1 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000d8d8,&DAT_1000d8e8,piVar1);
    if (iVar3 == 0) {
      (**(code **)(*(int *)*piVar1 + 0x10))((int *)*piVar1,param_1);
    }
    else {
      piVar2 = (int *)*piVar1;
      iVar4 = iVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
      }
    }
  }
  return iVar4;
}


