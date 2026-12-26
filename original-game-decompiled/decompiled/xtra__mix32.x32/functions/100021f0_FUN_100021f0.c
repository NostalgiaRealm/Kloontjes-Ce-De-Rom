
/* ==== FUN_100021f0 @ 100021f0 ==== 
 * signature: int __stdcall FUN_100021f0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 100021f0-100023b6
 */

int FUN_100021f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  undefined2 auStack_12c [10];
  int iStack_118;
  undefined2 auStack_114 [128];
  int *piStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar5 = 0;
  piVar1 = *(int **)(param_1[1] + 0xc);
  piVar3 = *(int **)(param_1[1] + 8);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3);
  if (piVar3 == (int *)0x0) {
    iVar6 = -0x7ffbffec;
    goto LAB_10002381;
  }
  iStack_118 = 0;
  if (param_1 == (int *)0x0) {
LAB_1000229b:
    uStack_c = param_2;
    piStack_14 = (int *)0x0;
    pcVar2 = *(code **)(*piVar3 + 0x14);
    uStack_8 = param_3;
    iStack_10 = 0;
    iVar4 = (*pcVar2)(piVar3,FUN_10001af0,&iStack_118);
    if (iVar4 == 0) {
      if (piStack_14 == (int *)0x0) {
        iVar6 = -0x7ffbed3f;
        goto LAB_10002381;
      }
      iVar6 = 0;
      if (param_4 == 0) goto LAB_10002381;
      iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1,(int)piStack_14 * 0x58);
      if (iVar5 == 0) {
        iVar6 = -0x7ffbfffe;
        goto LAB_10002381;
      }
      piStack_14 = (int *)0x0;
      iStack_10 = iVar5;
      iVar4 = (*pcVar2)(piVar3,FUN_10001af0,&iStack_118);
      if (iVar4 == 0) {
        iVar4 = FUN_10001e50(*(int *)(unaff_retaddr + 4),(int *)0x0,piStack_14);
        if (iVar4 == 0) goto LAB_10002381;
      }
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x20))(param_1,1,&stack0xfffffecc);
    if (iVar4 == 0) {
      (**(code **)(*unaff_EBX + 0x14))(unaff_EBX);
      do {
        iVar4 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,auStack_12c,0);
        if (iVar4 != 0) break;
        auStack_114[iStack_118] = auStack_12c[0];
        iStack_118 = iStack_118 + 1;
      } while (iStack_118 != 0x80);
      if (iStack_118 == 0) {
        iVar6 = -0x7ffbed3f;
        goto LAB_10002381;
      }
      goto LAB_1000229b;
    }
  }
  iVar6 = iVar4;
LAB_10002381:
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,iVar5);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar6;
}


