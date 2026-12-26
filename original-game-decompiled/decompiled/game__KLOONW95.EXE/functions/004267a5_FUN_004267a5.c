
/* ==== FUN_004267a5 @ 004267a5 ==== 
 * signature: short __stdcall FUN_004267a5(int param_1, int param_2, int * param_3, void * param_4, size_t * param_5, char param_6)
 * body: 004267a5-004268d8
 */

short FUN_004267a5(int param_1,int param_2,int *param_3,void *param_4,size_t *param_5,char param_6)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  
  sVar7 = 0;
  iVar1 = *(int *)(param_1 + 0xe);
  FUN_00425ad5(param_1);
  iVar2 = *param_3;
  iVar4 = FUN_004259cb(param_1,param_2);
  iVar5 = *(int *)(param_1 + 0x92) + *(int *)(iVar4 + 8);
  if (iVar5 == -1) {
    if (param_6 != '\0') {
      *param_5 = 0;
    }
    sVar7 = 0xce;
  }
  else {
    uVar6 = FUN_00426a67(param_1,param_2);
    puVar3 = *(uint **)(iVar4 + 0x10);
    if (uVar6 < *param_5 + iVar2) {
      if (param_6 == '\0') {
        sVar7 = 0xce;
        goto LAB_004268c0;
      }
      *param_5 = uVar6 - iVar2;
      if ((int)(uVar6 - iVar2) < 1) {
        sVar7 = 0xce;
      }
    }
    if (0 < (int)*param_5) {
      if (puVar3 == (uint *)0x0) {
        if ((param_1 == 0) ||
           ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
          iVar5 = iVar5 + 8;
        }
        uVar6 = FUN_004df368(iVar1,iVar2 + iVar5);
        sVar7 = (short)uVar6;
        if (sVar7 != 0) goto LAB_004268c0;
        uVar6 = FUN_004df312(iVar1,param_4,*param_5);
        sVar7 = (short)uVar6;
        if (sVar7 != 0) goto LAB_004268c0;
      }
      else {
        uVar6 = FUN_005038de(puVar3);
        FID_conflict__memcpy(param_4,(void *)(iVar2 + uVar6),*param_5);
        FUN_00503904(puVar3);
      }
      *param_3 = *param_3 + *param_5;
      FUN_00426c37(param_1,*param_5);
    }
  }
LAB_004268c0:
  *(short *)(param_1 + 0x80) = sVar7;
  FUN_00425afb(param_1);
  return sVar7;
}


