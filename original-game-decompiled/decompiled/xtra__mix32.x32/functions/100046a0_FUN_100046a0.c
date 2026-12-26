
/* ==== FUN_100046a0 @ 100046a0 ==== 
 * signature: int __stdcall FUN_100046a0(int * param_1)
 * body: 100046a0-10004778
 */

int FUN_100046a0(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  int iVar5;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1[1] + 8) + 0x10))(*(int **)(param_1[1] + 8));
  *param_1 = 0;
  iVar3 = param_1[3];
  if (iVar3 == 1) {
    piVar4 = param_1 + 0x14;
    pcVar2 = s_Format_1001c068;
    if ((char)*piVar4 == '\0') {
      pcVar2 = (char *)0x0;
      piVar4 = (int *)0x0;
    }
    iVar3 = FUN_1000cac0(piVar1,param_1 + 0x24,(int *)&DAT_1001b478,pcVar2,piVar4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EBX,&DAT_1001b478,param_1);
      goto joined_r0x10004748;
    }
  }
  else {
    if (iVar3 == 2) {
      iVar3 = FUN_1000b450();
    }
    else {
      if (iVar3 != 4) {
        iVar5 = -0x7ffbffec;
        goto LAB_10004763;
      }
      iVar3 = FUN_1000cd00(param_1[1],param_1 + 0x2a,param_1);
    }
joined_r0x10004748:
    iVar5 = 0;
    if (iVar3 == 0) goto LAB_10004763;
  }
  iVar5 = iVar3;
LAB_10004763:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar5;
}


