
/* ==== thunk_FUN_1000aeb0 @ 10001627 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000aeb0(float * param_1, float * param_2, short * param_3, short param_4)
 * body: 10001627-1000162b
 * thunk to: FUN_1000aeb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000aeb0(float *param_1,float *param_2,short *param_3,short param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  float *extraout_ECX;
  short *extraout_EDX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar8;
  undefined4 uStack_8;
  uint uStack_4;
  
  if (0 < param_4) {
    fVar8 = (float10)0.6931471805599453;
    fVar5 = (float10)0.0;
    fVar6 = (float10)1.0;
    do {
      param_4 = param_4 + -1;
      if (fVar6 <= (float10)*param_1) {
        param_1 = param_1 + 1;
        param_3 = param_3 + 1;
        fVar1 = 0.0;
      }
      else {
        if ((float10)*param_1 <= fVar5) {
          *param_1 = 1e-07;
        }
        fVar7 = (float10)log2((float10)*param_1);
        param_1 = param_1 + 1;
        iVar4 = (int)*param_3;
        param_3 = param_3 + 1;
        dVar3 = (double)(fVar8 * fVar7);
        fVar7 = (float10)log2((float10)2.0);
        if (DAT_1008c9ec == 0) {
          fVar7 = (float10)dVar3 / (fVar8 * fVar7);
        }
        else {
          uStack_4 = (uint)((ulonglong)dVar3 >> 0x20);
          uStack_8 = SUB84(dVar3,0);
          iVar4 = __adj_fdivr_m64(uStack_8,uStack_4);
          param_1 = extraout_ECX;
          param_3 = extraout_EDX;
          fVar7 = extraout_ST0;
          fVar6 = extraout_ST1;
        }
        fVar1 = (float)(fVar7 * (float10)iVar4 + (float10)_DAT_1008474c);
      }
      fVar2 = (float)((float10)fVar1 * (float10)_DAT_10084750);
      if ((float10)fVar1 * (float10)_DAT_10084750 < fVar5) {
        fVar2 = 0.0;
      }
      *param_2 = fVar2;
      param_2 = param_2 + 1;
    } while (0 < param_4);
  }
  return 1;
}


