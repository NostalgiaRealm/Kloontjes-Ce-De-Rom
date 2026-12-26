
/* ==== thunk_FUN_1000f890 @ 10001203 ==== 
 * signature: undefined __stdcall thunk_FUN_1000f890(int param_1, float * param_2, int param_3, float * param_4)
 * body: 10001203-10001207
 * thunk to: FUN_1000f890
 */

void thunk_FUN_1000f890(int param_1,float *param_2,int param_3,float *param_4)

{
  short *psVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  short *psVar6;
  float fVar7;
  float fVar8;
  int iStack_4;
  
  psVar1 = (short *)(param_1 + 0xc);
  fVar8 = 0.0;
  if (0 < *(short *)(param_1 + 10)) {
    iVar2 = (int)*(short *)(param_1 + 10);
    psVar6 = psVar1;
    do {
      fVar8 = (float)((int)fVar8 + (int)*psVar6);
      psVar6 = psVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  pfVar3 = param_2 + (int)fVar8 + -1 + -1;
  fVar7 = fVar8;
  if (ABS(param_2[(int)fVar8 + -1]) == 0.0) {
    do {
      pfVar4 = pfVar3 + -1;
      if ((*pfVar3 != 0.0) || ((int)fVar7 < 1)) break;
      fVar7 = (float)((int)fVar7 + -2);
      pfVar3 = pfVar3 + -2;
    } while (*pfVar4 == 0.0);
  }
  fVar5 = 0.0;
  iVar2 = 0;
  param_4[0x4a8] = fVar7;
  psVar6 = psVar1;
  if (0 < (int)fVar7) {
    do {
      fVar5 = (float)((int)fVar5 + 1);
      iVar2 = iVar2 + *psVar6;
      psVar6 = psVar6 + 1;
    } while (iVar2 < (int)fVar7);
  }
  iVar2 = (int)fVar8 - (int)fVar7;
  param_4[0x4a7] = fVar5;
  thunk_FUN_1000e550((undefined2 *)(param_3 + (int)fVar7 * 2),iVar2);
  thunk_FUN_1000e580(param_4 + (int)fVar7,iVar2);
  thunk_FUN_1000e580(param_4 + (int)fVar7 + 0x240,iVar2);
  thunk_FUN_1000ef00(psVar1,(int)param_2,SUB42(param_4[0x4a7],0),param_4 + 0x4d1);
  thunk_FUN_10014af0(param_2,param_4,4,4,(int)param_4[0x4a8]);
  thunk_FUN_1000a160((void *)param_4[0x4a8],(uint *)param_4,param_4 + 0x240,(int)param_4[0x4a8]);
  thunk_FUN_1000e9e0((int)(param_4 + 0x240),param_1,(int *)(param_4 + 0x480),&iStack_4,
                     (int)param_4[0x4a7]);
  return;
}


