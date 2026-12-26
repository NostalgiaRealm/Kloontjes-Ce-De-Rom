
/* ==== FUN_100020d0 @ 100020d0 ==== 
 * signature: int __stdcall FUN_100020d0(int param_1, undefined4 param_2, int param_3)
 * body: 100020d0-100021e1
 */

int FUN_100020d0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  iVar5 = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3);
  if (piVar3 == (int *)0x0) {
    iVar6 = -0x7ffbffec;
    goto LAB_100021c1;
  }
  iStack_14 = param_1;
  piStack_c = (int *)0x0;
  pcVar2 = *(code **)(*piVar3 + 0x14);
  uStack_10 = param_2;
  iStack_8 = 0;
  iVar4 = (*pcVar2)(piVar3,FUN_10001ce0,&iStack_14);
  if (iVar4 == 0) {
    if (piStack_c == (int *)0x0) {
      iVar6 = -0x7ffbed33;
      goto LAB_100021c1;
    }
    iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1,(int)piStack_c * 0x58);
    if (iVar5 == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_100021c1;
    }
    piStack_c = (int *)0x0;
    iStack_8 = iVar5;
    iVar4 = (*pcVar2)(piVar3,FUN_10001ce0,&iStack_14);
    if (iVar4 == 0) {
      if (piStack_c == (int *)0x0) {
        iVar6 = -0x7ffbed33;
        goto LAB_100021c1;
      }
      iVar6 = 0;
      if (param_3 == 0) goto LAB_100021c1;
      iVar4 = FUN_10001e50(*(int *)(unaff_retaddr + 4),(int *)0x0,piStack_c);
      if (iVar4 == 0) goto LAB_100021c1;
    }
  }
  iVar6 = iVar4;
LAB_100021c1:
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,iVar5);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar6;
}


