
/* ==== FUN_100168c0 @ 100168c0 ==== 
 * signature: undefined8 __fastcall FUN_100168c0(undefined4 param_1, undefined4 param_2, int param_3, float * param_4, undefined2 * param_5, undefined4 param_6, float param_7)
 * body: 100168c0-10016957
 */

undefined8 __fastcall
FUN_100168c0(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,undefined2 *param_5,
            undefined4 param_6,float param_7)

{
  float fVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar8;
  
  iVar4 = 0;
  if (0 < param_3) {
    fVar5 = (float10)param_7;
    fVar6 = (float10)1.1754944e-38;
    fVar7 = (float10)1.0;
    do {
      fVar1 = *param_4;
      uVar3 = 0;
      param_4 = param_4 + 1;
      if (fVar5 < (float10)fVar1) {
        log2((float10)fVar1 + fVar6);
        fVar5 = fVar6;
        lVar8 = __ftol();
        param_2 = (undefined4)((ulonglong)lVar8 >> 0x20);
        iVar2 = (int)lVar8;
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        uVar3 = (undefined2)iVar2;
        fVar7 = extraout_ST0;
        fVar6 = extraout_ST1;
      }
      if (fVar7 < (float10)fVar1) {
        iVar4 = iVar4 + 1;
      }
      *param_5 = uVar3;
      param_5 = param_5 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return CONCAT44(param_2,iVar4);
}


