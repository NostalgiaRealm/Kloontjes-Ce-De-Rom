
/* ==== FUN_1000f250 @ 1000f250 ==== 
 * signature: undefined4 __stdcall FUN_1000f250(short * param_1, short * param_2, short * param_3, int param_4)
 * body: 1000f250-1000f355
 */

undefined4 FUN_1000f250(short *param_1,short *param_2,short *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  int local_4;
  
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
        local_4 = param_4;
        psVar4 = param_3;
        psVar5 = param_1;
        do {
          if ((int)*psVar4 - (int)*psVar5 < 0) {
            bVar2 = false;
          }
          local_4 = local_4 + -1;
          psVar4 = psVar4 + 1;
          psVar5 = psVar5 + 1;
        } while (local_4 != 0);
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


