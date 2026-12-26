
/* ==== FUN_10007190 @ 10007190 ==== 
 * signature: int __stdcall FUN_10007190(int * param_1, int param_2, uint * param_3)
 * body: 10007190-100072de
 */

int FUN_10007190(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EDI;
  char *pcVar5;
  int *piVar6;
  int local_10 [4];
  
  iVar4 = 0;
  if ((*(char *)(param_1[1] + 0x20) == '\x02') && (param_2 == 1)) {
    FUN_10009f60((int)param_1);
    FUN_10009e50((int)param_1);
    *param_3 = 2;
    if (*(int *)(param_1[1] + 0x18c) != 0) {
      piVar6 = local_10;
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)**(undefined4 **)(param_1[1] + 8))
                (*(undefined4 **)(param_1[1] + 8),&DAT_1001f5d0,&stack0xffffffd8);
      if (piVar6 != (int *)0x0) {
        iVar3 = -1;
        pcVar5 = (char *)(param_1[1] + 0x22);
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        if (iVar3 != -2) {
          iVar4 = (**(code **)(*piVar6 + 0x10))
                            (piVar6,param_1[1] + 0x16c,&stack0xffffffd8,&stack0xffffffd0,1,0,
                             param_1[1] + 0x22,&stack0xffffffd4);
        }
        if (iVar4 == 0) {
          piVar2 = *(int **)(param_1[1] + 0x1ac);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          *(undefined4 *)(param_1[1] + 0x1ac) = unaff_EDI;
        }
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      piVar6 = *(int **)(param_1[1] + 0x18c);
      (**(code **)(*piVar6 + 0x14))(piVar6,1,param_1[1] + 0x22);
      piVar6 = *(int **)(param_1[1] + 0x18c);
      (**(code **)(*piVar6 + 0x14))(piVar6,3,param_1[1] + 0x1ac);
    }
  }
  if ((*(char *)(param_1[1] + 0x21) == '\x01') && (param_2 == 1)) {
    *param_3 = *param_3 | 1;
  }
  return iVar4;
}


