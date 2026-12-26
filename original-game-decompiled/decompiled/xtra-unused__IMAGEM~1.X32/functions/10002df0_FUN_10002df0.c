
/* ==== FUN_10002df0 @ 10002df0 ==== 
 * signature: int __stdcall FUN_10002df0(void * param_1, int * param_2, int * param_3)
 * body: 10002df0-100030e2
 */

int FUN_10002df0(void *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  short sVar7;
  int iVar8;
  undefined4 unaff_EDI;
  undefined2 local_866;
  int local_864;
  code *pcStack_860;
  undefined4 local_85c;
  uint uStack_858;
  undefined4 local_854;
  undefined4 local_850;
  int iStack_84c;
  int local_848 [5];
  undefined1 auStack_834 [12];
  int local_828 [4];
  uint uStack_818;
  int *piStack_4;
  
  iVar8 = 0;
  local_864 = 0;
  local_85c = 0;
  local_850 = 0;
  iVar3 = FUN_10001020(param_3,&DAT_1000d2f0);
  if (iVar3 == 0) {
    iVar3 = -0x7ffbffff;
  }
  else if ((DAT_10011a54 != (int *)0x0) ||
          (iVar3 = FUN_100030f0(param_1,(int *)&DAT_10011a54), iVar3 == 0)) {
    piVar6 = (int *)((int)param_1 + 0x14);
    iVar3 = FUN_10003370(piVar6,(int)local_828,&local_866,local_848,DAT_1000f030);
    if (iVar3 == 0) {
      piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
      (**(code **)(*piVar1 + 0x14))(piVar1,DAT_1000f034,&local_854);
      iVar3 = FUN_10003550(piVar6);
      if (iVar3 == 0) {
        piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 8);
        (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1000f034,local_854);
        iVar3 = (**(code **)(*piStack_4 + 0x14))
                          (piStack_4,(int)(short)((uint)unaff_EDI >> 0x10),&local_854,1,auStack_834,
                           0,1,&local_85c);
        param_2 = piStack_4;
        if (iVar3 == 0) {
          FUN_10003430(piVar6,local_848[0],(int)local_828);
          iVar3 = (**(code **)(*piStack_4 + 0x18))(piStack_4,local_828);
          if ((iVar3 == 0) && (iVar3 = FUN_10003560(piVar6), iVar3 == 0)) {
            uVar5 = (int)uStack_818 >> 0x1f;
            iVar3 = ((uStack_818 ^ uVar5) - uVar5 & 3 ^ uVar5) - uVar5;
            if (iVar3 == 0) {
              uStack_858 = uStack_818;
            }
            else {
              uStack_858 = (uStack_818 - iVar3) + 4;
            }
            iVar3 = **(int **)((int)param_1 + 0x15c);
            if (iStack_84c == 0) {
              iVar4 = (**(code **)(iVar3 + 0x20))(*(int **)((int)param_1 + 0x15c),local_864);
              sVar7 = (short)local_828[0] + -1;
              if (-1 < sVar7) {
                pcStack_860 = *(code **)(*piStack_4 + 0x1c);
                do {
                  iVar3 = (*pcStack_860)(piStack_4,(int)sVar7,iVar4,local_85c);
                  if (iVar3 != 0) goto LAB_10002fed;
                  iVar4 = iVar4 + uStack_858;
                  sVar7 = sVar7 + -1;
                } while (-1 < sVar7);
              }
            }
            else {
              sVar7 = 0;
              iVar4 = (**(code **)(iVar3 + 0x20))();
              if (0 < local_828[0]) {
                pcStack_860 = *(code **)(*piStack_4 + 0x1c);
                do {
                  iVar3 = (*pcStack_860)(piStack_4,(int)sVar7,iVar4,local_85c);
                  if (iVar3 != 0) goto LAB_10002fed;
                  sVar7 = sVar7 + 1;
                  iVar4 = iVar4 + uStack_858;
                } while (sVar7 < local_828[0]);
              }
            }
            iVar3 = (**(code **)(*piStack_4 + 0x20))(piStack_4);
            if (iVar3 == 0) goto LAB_10003042;
          }
        }
      }
    }
  }
LAB_10002fed:
  iVar8 = iVar3;
  if (iVar3 == -0x7ffbffac) {
    pcVar2 = *(code **)(*param_2 + 0x20);
    do {
      iVar8 = (*pcVar2)(param_2);
      if (iVar8 == 0) {
        iVar8 = 0;
        break;
      }
    } while (iVar8 == -0x7ffbffac);
  }
LAB_10003042:
  piVar6 = *(int **)((int)param_1 + 0x15c);
  if (piVar6 != (int *)0x0) {
    if (local_864 != 0) {
      (**(code **)(*piVar6 + 0x14))(piVar6,local_864);
    }
    (**(code **)(**(int **)((int)param_1 + 0x15c) + 8))(*(int **)((int)param_1 + 0x15c));
    *(undefined4 *)((int)param_1 + 0x15c) = 0;
  }
  if (DAT_10011a54 != (int *)0x0) {
    (**(code **)(*DAT_10011a54 + 0x10))(DAT_10011a54);
    (**(code **)(*DAT_10011a54 + 8))(DAT_10011a54);
    DAT_10011a54 = (int *)0x0;
  }
  if (DAT_10011a50 != (void *)0x0) {
    FUN_10004310(DAT_10011a50);
    DAT_10011a50 = (void *)0x0;
  }
  return iVar8;
}


