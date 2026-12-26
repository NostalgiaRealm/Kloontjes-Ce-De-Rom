
/* ==== FUN_004288de @ 004288de ==== 
 * signature: undefined __fastcall FUN_004288de(undefined4 param_1, undefined4 param_2, int param_3, short * param_4, short param_5)
 * body: 004288de-00428971
 */

void __fastcall
FUN_004288de(undefined4 param_1,undefined4 param_2,int param_3,short *param_4,short param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_004ac8cb(param_1,param_2,(int)param_4,param_5);
  iVar4 = ((int)param_4[2] - (int)*param_4) * (int)(short)uVar2;
  if (*(int *)(param_3 + 6) == 0) {
    uVar1 = FUN_004becee(0);
    DAT_0052e600 = FUN_00464d64((undefined4 *)(param_3 + 6),0,param_4,0,0);
    FUN_004becee(uVar1);
  }
  if (DAT_0052e600 == 0) {
    uVar3 = FUN_004359fa(*(int *)(param_3 + 6));
    *(undefined4 *)(param_3 + 0xe) = uVar3;
    FUN_004bee2b(iVar4,1);
    if (DAT_0052e600 == 0) {
      *(int *)(param_3 + 10) = iVar4;
      return;
    }
  }
  *(undefined4 *)(param_3 + 10) = 0;
  *(undefined4 *)(param_3 + 6) = 0;
  return;
}


