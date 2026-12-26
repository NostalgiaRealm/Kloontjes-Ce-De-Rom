
/* ==== thunk_FUN_10022c70 @ 10001230 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10022c70(short param_1, float * param_2, float * param_3, short param_4)
 * body: 10001230-10001234
 * thunk to: FUN_10022c70
 */

undefined4 thunk_FUN_10022c70(short param_1,float *param_2,float *param_3,short param_4)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  float *pfVar4;
  float *pfVar5;
  float fStack_4;
  
  if (param_1 < 2) {
    iVar1 = (int)param_1;
    pfVar5 = (float *)(&DAT_100357d8 + iVar1 * 0x228);
    psVar3 = (short *)(&DAT_10035890 + iVar1 * 0x228);
    pfVar4 = (float *)(&DAT_10035720 + iVar1 * 0x228);
    sVar2 = *psVar3;
    while (param_4 = param_4 + -1, -1 < param_4) {
      psVar3 = psVar3 + 1;
      fStack_4 = *pfVar4 * *param_2;
      if (sVar2 == 0) {
        *param_3 = fStack_4;
      }
      else {
        param_2 = param_2 + 1;
        if (1 < sVar2) {
          sVar2 = sVar2 + -1;
          do {
            fStack_4 = fStack_4 + *param_2;
            param_2 = param_2 + 1;
            sVar2 = sVar2 + -1;
          } while (sVar2 != 0);
        }
        *param_3 = *pfVar5 * *param_2 + fStack_4;
      }
      param_3 = param_3 + 1;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar4 + 1;
      sVar2 = *psVar3;
    }
    return 1;
  }
  return 0;
}


