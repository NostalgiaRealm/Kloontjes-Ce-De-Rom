
/* ==== thunk_FUN_1000f170 @ 100013b6 ==== 
 * signature: undefined8 __fastcall thunk_FUN_1000f170(undefined4 param_1, undefined4 param_2, int param_3, float * param_4, undefined2 * param_5, undefined4 param_6, float param_7)
 * body: 100013b6-100013ba
 * thunk to: FUN_1000f170
 */

undefined8 __fastcall
thunk_FUN_1000f170(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,
                  undefined2 *param_5,undefined4 param_6,float param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar8;
  
  iVar3 = 0;
  if (0 < param_3) {
    fVar4 = (float10)param_7;
    fVar5 = (float10)1.1754944e-38;
    fVar6 = (float10)1.0;
    do {
      fVar7 = (float10)*param_4;
      uVar2 = 0;
      param_4 = param_4 + 1;
      if (fVar4 < fVar7) {
        log2(fVar7 + fVar5);
        fVar4 = fVar5;
        if (DAT_1008c9ec != 0) {
          __adj_fdiv_m32i();
          fVar4 = fVar5;
        }
        fVar5 = fVar6;
        lVar8 = __ftol();
        param_2 = (undefined4)((ulonglong)lVar8 >> 0x20);
        iVar1 = (int)lVar8;
        if (iVar1 < 2) {
          iVar1 = 1;
        }
        uVar2 = (undefined2)iVar1;
        fVar7 = extraout_ST0;
        fVar6 = extraout_ST1;
      }
      if (fVar6 < fVar7) {
        iVar3 = iVar3 + 1;
      }
      *param_5 = uVar2;
      param_5 = param_5 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return CONCAT44(param_2,iVar3);
}


