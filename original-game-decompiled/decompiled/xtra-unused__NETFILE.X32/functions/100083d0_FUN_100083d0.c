
/* ==== FUN_100083d0 @ 100083d0 ==== 
 * signature: int __stdcall FUN_100083d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char * param_5)
 * body: 100083d0-100084a2
 */

int FUN_100083d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcStack_18;
  uint uStack_4;
  
  pcStack_18 = param_5;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,param_4);
  if (iVar4 != -0x7ffbffd6) {
    return iVar4;
  }
  bVar2 = FUN_100086d0(param_5);
  if (bVar2) {
    return -0x7ffbed20;
  }
  cVar3 = FUN_10008510(param_5,&pcStack_18,(undefined4 *)0x0);
  if (cVar3 == '\0') {
    return -0x7ffbffd6;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbffd6;
  }
  if (unaff_ESI != 3) {
    return -0x7ffbffd5;
  }
  if (uStack_4 < 4) {
    return -0x7ffbffd3;
  }
  switch(pcStack_18) {
  case (char *)0x1:
    uVar6 = 0;
    uVar5 = param_3;
    goto LAB_1000848f;
  default:
    iVar4 = -0x7ffbffec;
    break;
  case (char *)0x4:
  case (char *)0xa:
    iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,param_3);
    break;
  case (char *)0x5:
    iVar4 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_3);
    break;
  case (char *)0x6:
    iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,param_3);
    break;
  case (char *)0x7:
    uVar5 = 0;
    uVar6 = param_3;
LAB_1000848f:
    iVar4 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar5,uVar6);
  }
  return iVar4;
}


