
/* ==== FUN_10005080 @ 10005080 ==== 
 * signature: int __stdcall FUN_10005080(void * param_1)
 * body: 10005080-100052cb
 */

int FUN_10005080(void *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piVar4;
  short sVar5;
  int *unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  undefined4 *puVar7;
  int *unaff_retaddr;
  undefined4 uStack_860;
  undefined1 local_85c [4];
  code *local_858;
  int local_854 [8];
  int aiStack_834 [4];
  int iStack_824;
  int *piStack_4;
  
  iVar6 = 0;
  local_858 = (code *)0x0;
  local_854[0] = 0;
  local_854[1] = 0;
  puVar7 = *(undefined4 **)(*(int *)((int)param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar7)(puVar7,&DAT_10020090,local_85c);
  piVar4 = piStack_4;
  if ((iVar2 == 0) &&
     ((unaff_ESI == (int *)0x0 ||
      (iVar2 = FUN_10001060((void *)((int)param_1 + 0x14),unaff_ESI), piVar4 = piStack_4, iVar2 == 0
      )))) {
    iVar2 = FUN_100041b0(unaff_retaddr,&DAT_10020310);
    if (iVar2 == 0) {
      iVar2 = -0x7ffbffff;
      piVar4 = piStack_4;
    }
    else if ((DAT_1002f0c0 != (int *)0x0) ||
            (iVar2 = FUN_100052d0(param_1,(int *)&DAT_1002f0c0), piVar4 = piStack_4, iVar2 == 0)) {
      puVar7 = (undefined4 *)((int)param_1 + 0x14);
      iVar2 = FUN_100010e0(puVar7,(int)aiStack_834,(undefined2 *)&stack0xfffff796,local_854);
      piVar4 = piStack_4;
      if ((iVar2 == 0) &&
         (iVar2 = (**(code **)(*piStack_4 + 0x14))
                            (piStack_4,(int)(short)((uint)unaff_EDI >> 0x10),local_854,1,aiStack_834
                             ,0,1,local_85c), iVar2 == 0)) {
        FUN_100017c0(puVar7,local_854[0],(int)aiStack_834);
        iVar2 = (**(code **)(*piStack_4 + 0x18))(piStack_4,aiStack_834);
        if ((iVar2 == 0) && (iVar2 = FUN_10001950(puVar7), iVar2 == 0)) {
          sVar5 = 0;
          iVar3 = (**(code **)(*unaff_ESI + 0x20))(unaff_ESI,unaff_EBX);
          if (0 < aiStack_834[0]) {
            local_858 = *(code **)(*piStack_4 + 0x1c);
            do {
              iVar2 = (*local_858)(piStack_4,(int)sVar5,iVar3,uStack_860);
              if (iVar2 != 0) goto LAB_1000521c;
              sVar5 = sVar5 + 1;
              iVar3 = iVar3 + iStack_824;
            } while (sVar5 < aiStack_834[0]);
          }
          iVar2 = (**(code **)(*piStack_4 + 0x20))(piStack_4);
          if (iVar2 == 0) goto LAB_1000523e;
        }
      }
    }
  }
LAB_1000521c:
  iVar6 = iVar2;
  if (iVar2 == -0x7ffbffac) {
    pcVar1 = *(code **)(*piVar4 + 0x20);
    do {
      iVar6 = (*pcVar1)(piVar4);
      if (iVar6 == 0) {
        iVar6 = 0;
        break;
      }
    } while (iVar6 == -0x7ffbffac);
  }
LAB_1000523e:
  if (unaff_ESI != (int *)0x0) {
    if (unaff_EBX != 0) {
      (**(code **)(*unaff_ESI + 0x14))(unaff_ESI,unaff_EBX);
    }
    if (DAT_10032a24 != 0) {
      (**(code **)(*unaff_ESI + 0x14))(unaff_ESI,DAT_10032a24);
      DAT_10032a24 = 0;
      DAT_10032a20 = 0;
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (DAT_1002f0c0 != (int *)0x0) {
    (**(code **)(*DAT_1002f0c0 + 0x10))(DAT_1002f0c0);
    (**(code **)(*DAT_1002f0c0 + 8))(DAT_1002f0c0);
    DAT_1002f0c0 = (int *)0x0;
  }
  return iVar6;
}


