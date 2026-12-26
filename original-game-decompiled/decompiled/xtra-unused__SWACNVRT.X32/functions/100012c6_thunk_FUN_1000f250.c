
/* ==== thunk_FUN_1000f250 @ 100012c6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000f250(short * param_1, short * param_2, short * param_3, int param_4)
 * body: 100012c6-100012ca
 * thunk to: FUN_1000f250
 */

undefined4 thunk_FUN_1000f250(short *param_1,short *param_2,short *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  int iStack_4;
  
  uVar3 = 0;
  if ((*param_2 == 0) && (0x13 < param_4)) {
    if (((*param_3 == 0) && (((param_3[1] == 0 && (param_3[2] == 0)) && (param_3[3] == 0)))) &&
       ((param_3[param_4 + -2] != 0 && (param_3[param_4 + -1] != 0)))) {
      uVar3 = 0xb;
      *param_2 = 1;
      if (0 < param_4) {
        do {
          if (0 < *param_1) {
            *param_3 = 0;
          }
          param_3 = param_3 + 1;
          param_4 = param_4 + -1;
          param_1 = param_1 + 1;
        } while (param_4 != 0);
        return uVar3;
      }
    }
    else {
      bVar2 = true;
      if (0 < param_4) {
        iStack_4 = param_4;
        psVar4 = param_3;
        psVar5 = param_1;
        do {
          if ((int)*psVar4 - (int)*psVar5 < 0) {
            bVar2 = false;
          }
          iStack_4 = iStack_4 + -1;
          psVar4 = psVar4 + 1;
          psVar5 = psVar5 + 1;
        } while (iStack_4 != 0);
      }
      if (bVar2) {
        uVar3 = 0;
        *param_2 = 1;
        if (0 < param_4) {
          do {
            sVar1 = *param_1;
            param_1 = param_1 + 1;
            *param_3 = *param_3 - sVar1;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
          } while (param_4 != 0);
        }
      }
    }
  }
  return uVar3;
}


