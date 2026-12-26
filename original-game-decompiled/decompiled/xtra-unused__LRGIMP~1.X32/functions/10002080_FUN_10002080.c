
/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: int __fastcall FUN_10002080(int * param_1)
 * body: 10002080-100021dc
 */

/* WARNING: Type propagation algorithm not settling */

int __fastcall FUN_10002080(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_210;
  int aiStack_20c [131];
  
  aiStack_20c[1] = 0;
  uVar1 = *(uint *)((int)param_1 + 0x16);
  uVar3 = (int)uVar1 >> 0x1f;
  local_210 = (int)(uVar1 + (uVar3 & 0x7f)) >> 7;
  if (((uVar1 ^ uVar3) - uVar3 & 0x7f ^ uVar3) != uVar3) {
    local_210 = local_210 + 1;
  }
  iVar2 = *(int *)((int)param_1 + 0x26) * local_210 * 0x4000;
  param_1[0x82] = iVar2;
  iVar2 = (**(code **)(*(int *)param_1[0x81] + 0x10))((int *)param_1[0x81],iVar2);
  param_1[0x83] = iVar2;
  if (iVar2 == 0) {
    iVar5 = -0x7ffbfffe;
    goto LAB_100021b6;
  }
  piVar6 = aiStack_20c;
  piVar4 = param_1;
  for (iVar2 = 0x80; piVar6 = (int *)((int)piVar6 + 4), iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
  }
  iVar2 = (**(code **)(*(int *)param_1[0x80] + 0x1c))
                    ((int *)param_1[0x80],aiStack_20c + 1,0x200,&stack0xfffffdec);
  if (iVar2 == 0) {
    iVar5 = 0;
    iVar2 = 0;
    do {
      iVar7 = iVar2 + 1;
      FUN_100010e0((int)param_1,iVar2,(int *)&stack0xfffffde8,aiStack_20c);
      iVar5 = iVar5 + aiStack_20c[0] * unaff_ESI;
      iVar2 = iVar7;
    } while (iVar7 < 7);
    iVar2 = (**(code **)(*(int *)param_1[0x81] + 0x10))((int *)param_1[0x81],iVar5 * 4);
    param_1[0x84] = iVar2;
    if (iVar2 == 0) {
      iVar5 = -0x7ffbfffe;
      goto LAB_100021b6;
    }
    local_210 = (**(code **)(*(int *)param_1[0x81] + 0x20))((int *)param_1[0x81],iVar2);
    if (local_210 == 0) {
      iVar5 = -0x7ffbfffe;
      goto LAB_100021b6;
    }
    iVar2 = (**(code **)(*(int *)param_1[0x80] + 0x1c))
                      ((int *)param_1[0x80],local_210,iVar5 * 4,&stack0xfffffdec);
    iVar5 = 0;
    if (iVar2 == 0) goto LAB_100021b6;
  }
  iVar5 = iVar2;
LAB_100021b6:
  if (local_210 != 0) {
    (**(code **)(*(int *)param_1[0x81] + 0x24))((int *)param_1[0x81],param_1[0x84]);
  }
  return iVar5;
}


