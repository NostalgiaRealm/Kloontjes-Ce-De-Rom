
/* ==== FUN_004d5432 @ 004d5432 ==== 
 * signature: undefined __stdcall FUN_004d5432(void * param_1, int * param_2, void * param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 004d5432-004d5536
 */

void FUN_004d5432(void *param_1,int *param_2,void *param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    psVar2 = (short *)*param_4;
    psVar3 = (short *)*param_2;
    sVar1 = *psVar3;
    if (*psVar2 == sVar1) {
      if (sVar1 == 0) {
        iVar4 = _memcmp(psVar3 + 10,psVar2 + 10,8);
        if (iVar4 == 0) {
          return;
        }
        FUN_004d4dd1(param_5,8);
        FUN_004d4ee3(8,(void *)(*param_2 + 0x14));
        FUN_004d4e62();
        FID_conflict__memcpy((void *)(*param_4 + 0x14),(void *)(*param_2 + 0x14),8);
        return;
      }
      if (sVar1 == 2) {
        iVar4 = _memcmp(psVar3 + 10,psVar2 + 10,8);
        if ((iVar4 == 0) &&
           (iVar4 = _memcmp((void *)(*param_2 + 0x20),(void *)(*param_4 + 0x20),6), iVar4 == 0)) {
          return;
        }
        FUN_004d511e(param_6,param_2);
      }
    }
    FUN_004dc271(param_2,param_4);
  }
  else {
    iVar4 = _memcmp(param_1,param_3,8);
    if (iVar4 != 0) {
      FUN_004d4dd1(param_5,8);
      FUN_004d4ee3(8,param_1);
      FUN_004d4e62();
      FID_conflict__memcpy(param_3,param_1,8);
    }
  }
  return;
}


