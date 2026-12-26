
/* ==== FUN_10002f60 @ 10002f60 ==== 
 * signature: int __stdcall FUN_10002f60(void * param_1, int * param_2, int * param_3)
 * body: 10002f60-10003152
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10002f60(void *param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *this;
  short sVar5;
  int iVar6;
  short local_85a;
  int local_858;
  int local_854 [2];
  code *pcStack_84c;
  int local_848 [8];
  int local_828 [4];
  int iStack_818;
  
  iVar6 = 0;
  local_858 = 0;
  local_854[0] = 0;
  local_854[1] = 0;
  iVar3 = FUN_10002100(param_3,&DAT_1002d318);
  if (iVar3 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if ((DAT_10033180 != (int *)0x0) ||
          (iVar3 = FUN_10003160(param_1,(int *)&DAT_10033180), iVar3 == 0)) {
    this = (void *)((int)param_1 + 0x14);
    iVar3 = FUN_10001460(this,local_828,&local_85a,local_848);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(*param_2 + 0x14))
                          (param_2,(int)local_85a,local_848,1,local_828,0,1,local_854 + 1),
       iVar3 == 0)) {
      FUN_10001b20(this,local_848[0],local_828);
      iVar3 = FUN_10001e60(this,&local_858,local_854);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(*param_2 + 0x18))(param_2,local_828), iVar3 == 0)) {
        sVar5 = 0;
        iVar4 = (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x20))
                          (*(int **)((int)param_1 + 0x2c),local_858);
        if (0 < local_828[0]) {
          pcStack_84c = *(code **)(*param_2 + 0x1c);
          do {
            iVar3 = (*pcStack_84c)(param_2,(int)sVar5,iVar4,local_854[0]);
            if (iVar3 != 0) goto LAB_100030ba;
            sVar5 = sVar5 + 1;
            iVar4 = iVar4 + iStack_818;
          } while (sVar5 < local_828[0]);
        }
        iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
        if (iVar3 == 0) goto LAB_100030dc;
      }
    }
  }
LAB_100030ba:
  iVar6 = iVar3;
  if (iVar6 == -0x7ffbffac) {
    pcVar1 = *(code **)(*param_2 + 0x20);
    do {
      iVar6 = (*pcVar1)(param_2);
      if (iVar6 == 0) {
        iVar6 = 0;
        break;
      }
    } while (iVar6 == -0x7ffbffac);
  }
LAB_100030dc:
  piVar2 = *(int **)((int)param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    if (local_858 != 0) {
      (**(code **)(*piVar2 + 0x14))(piVar2,local_858);
    }
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 8))(*(int **)((int)param_1 + 0x2c));
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
  }
  if (DAT_10033180 != (int *)0x0) {
    (**(code **)(*DAT_10033180 + 0x10))(DAT_10033180);
    (**(code **)(*DAT_10033180 + 8))(DAT_10033180);
    DAT_10033180 = (int *)0x0;
  }
  return iVar6;
}


