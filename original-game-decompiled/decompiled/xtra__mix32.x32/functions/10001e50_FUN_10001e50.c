
/* ==== FUN_10001e50 @ 10001e50 ==== 
 * signature: int __cdecl FUN_10001e50(int param_1, int * param_2, int * param_3)
 * body: 10001e50-10001f70
 */

int __cdecl FUN_10001e50(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int unaff_retaddr;
  int *piVar8;
  int iVar9;
  int *piStack_10;
  int iStack_c;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xc))
                            (*(int **)(param_1 + 0xc),(int)param_3 * 0x58);
  piStack_10 = piVar2;
  if (piVar2 == (int *)0x0) {
    iStack_c = -0x7ffbfffe;
    iVar4 = iStack_c;
  }
  else {
    iVar4 = 0;
    iVar9 = 0;
    piVar5 = param_2;
    piVar8 = piVar2;
    if (0 < param_1) {
      do {
        bVar1 = true;
        if ((unaff_retaddr == 0) && (iVar3 = 0, 0 < iVar4)) {
          piVar6 = param_2;
          do {
            if (*piVar6 == *piVar5) {
              bVar1 = false;
              break;
            }
            piVar6 = piVar6 + 0x16;
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar4);
        }
        if (bVar1) {
          piVar6 = piVar5;
          piVar7 = piVar8;
          for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          piVar6 = (int *)*piVar5;
          iVar9 = iVar9 + 1;
          piVar8 = piVar8 + 0x16;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))(piVar6);
          }
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 0x16;
      } while (iVar4 < param_1);
    }
    if (iVar9 <= unaff_retaddr) {
      unaff_retaddr = 0;
    }
    iVar4 = (*(code *)*puRam00000000)(0,&DAT_1001b518,param_3);
    if (iVar4 == 0) {
      iVar4 = *param_3;
      piStack_10 = (int *)0x0;
      *(int *)(iVar4 + 0xc) = unaff_retaddr;
      *(int *)(iVar4 + 0x10) = iVar9;
      *(int **)(iVar4 + 0x14) = piVar2;
      iVar4 = iStack_c;
    }
  }
  iStack_c = iVar4;
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piRam0000000c + 0x10))(piRam0000000c,piStack_10);
  }
  return iStack_c;
}


