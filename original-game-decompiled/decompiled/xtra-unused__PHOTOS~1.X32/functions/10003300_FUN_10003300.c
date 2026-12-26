
/* ==== FUN_10003300 @ 10003300 ==== 
 * signature: int * __stdcall FUN_10003300(int param_1)
 * body: 10003300-1000352d
 */

int * FUN_10003300(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  void *this;
  short sVar5;
  int unaff_ESI;
  int *piVar6;
  undefined4 unaff_EDI;
  int *piVar7;
  int *unaff_retaddr;
  int iStack_85c;
  code *local_858;
  int local_854 [8];
  int aiStack_834 [4];
  int iStack_824;
  void *pvStack_8;
  int *piStack_4;
  
  piVar6 = (int *)0x0;
  local_858 = (code *)0x0;
  local_854[1] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  local_854[0] = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  piVar3 = (int *)(**(code **)*puVar1)(puVar1,&DAT_1000c088,param_1 + 0x50);
  piVar7 = piStack_4;
  if ((piVar3 == (int *)0x0) &&
     ((*(int **)((int)pvStack_8 + 0x50) == (int *)0x0 ||
      (piVar3 = (int *)FUN_10001050((void *)((int)pvStack_8 + 0x18),*(int **)((int)pvStack_8 + 0x50)
                                   ), piVar7 = piStack_4, piVar3 == (int *)0x0)))) {
    iVar4 = FUN_100025b0(unaff_retaddr,&DAT_1000c308);
    if (iVar4 == 0) {
      piVar3 = (int *)0x80040001;
      piVar7 = piStack_4;
    }
    else if ((DAT_10010310 != (int *)0x0) ||
            (piVar3 = (int *)FUN_10003530(pvStack_8,(int *)&DAT_10010310), piVar7 = piStack_4,
            piVar3 == (int *)0x0)) {
      this = (void *)((int)pvStack_8 + 0x18);
      piVar3 = FUN_10001090(this,aiStack_834,(undefined2 *)&stack0xfffff79a,local_854);
      piVar7 = piStack_4;
      if ((piVar3 == (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*piStack_4 + 0x14))
                                    (piStack_4,(int)(short)((uint)unaff_EDI >> 0x10),local_854,1,
                                     aiStack_834,0,1,&stack0xfffff7a0), piVar3 == (int *)0x0)) {
        FUN_10001590(this,local_854[0],(int)aiStack_834);
        piVar3 = (int *)(**(code **)(*piStack_4 + 0x18))(piStack_4,aiStack_834);
        if ((piVar3 == (int *)0x0) &&
           (piVar3 = (int *)FUN_100017a0(this,&stack0xfffff79c,&iStack_85c), piVar3 == (int *)0x0))
        {
          sVar5 = 0;
          iVar4 = (**(code **)(**(int **)((int)pvStack_8 + 0x50) + 0x20))
                            (*(int **)((int)pvStack_8 + 0x50),unaff_ESI);
          if (0 < aiStack_834[0]) {
            local_858 = *(code **)(*piStack_4 + 0x1c);
            do {
              piVar3 = (int *)(*local_858)(piStack_4,(int)sVar5,iVar4,iStack_824);
              if (piVar3 != (int *)0x0) goto LAB_100034b3;
              sVar5 = sVar5 + 1;
              iVar4 = iVar4 + iStack_824;
            } while (sVar5 < aiStack_834[0]);
          }
          piVar3 = (int *)(**(code **)(*piStack_4 + 0x20))(piStack_4);
          if (piVar3 == (int *)0x0) goto LAB_100034d5;
        }
      }
    }
  }
LAB_100034b3:
  piVar6 = piVar3;
  if (piVar3 == (int *)0x80040054) {
    pcVar2 = *(code **)(*piVar7 + 0x20);
    do {
      piVar6 = (int *)(*pcVar2)(piVar7);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
        break;
      }
    } while (piVar6 == (int *)0x80040054);
  }
LAB_100034d5:
  piVar7 = *(int **)((int)pvStack_8 + 0x50);
  if ((piVar7 != (int *)0x0) && (unaff_ESI != 0)) {
    (**(code **)(*piVar7 + 0x14))(piVar7,unaff_ESI);
  }
  if (DAT_10010310 != (int *)0x0) {
    (**(code **)(*DAT_10010310 + 0x10))(DAT_10010310);
    (**(code **)(*DAT_10010310 + 8))(DAT_10010310);
    DAT_10010310 = (int *)0x0;
  }
  return piVar6;
}


