
/* ==== FUN_1000384f @ 1000384f ==== 
 * signature: undefined __cdecl FUN_1000384f(int param_1, int param_2, uint param_3, int param_4)
 * body: 1000384f-100039a4
 */

void __cdecl FUN_1000384f(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  if (DAT_10020b2e == 1) {
    if (DAT_10020b38 == 0) {
      if (param_1 < param_2) {
        iVar2 = param_2 - param_1;
        pfVar3 = (float *)(&DAT_1001bb20 + param_1);
        while( true ) {
          fVar1 = *pfVar3;
          *pfVar3 = *(float *)(&DAT_10011470 + param_3 * 4) * fVar1;
          fVar1 = fVar1 * *(float *)(&DAT_10011490 + param_3 * 4);
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) break;
          pfVar3[0x240] = fVar1;
          pfVar3 = pfVar3 + 1;
        }
        pfVar3[0x240] = fVar1;
      }
    }
    else if (param_1 < param_2) {
      pfVar3 = (float *)(&DAT_1001bb20 + param_1);
      iVar2 = param_2 - param_1;
      do {
        *pfVar3 = *pfVar3 * 0.5;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (DAT_10020b38 == 0) {
    if ((param_3 & 1) == 0) {
      if (param_1 < param_2) {
        pfVar3 = (float *)(&DAT_1001c420 + param_1);
        iVar2 = param_2 - param_1;
        do {
          *pfVar3 = pfVar3[-0x240] *
                    *(float *)(&DAT_100113f0 + (param_4 * 0x10 + ((int)param_3 >> 1)) * 4);
          pfVar3 = pfVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else if (param_1 < param_2) {
      pfVar3 = (float *)(&DAT_1001bb20 + param_1);
      iVar2 = param_2 - param_1;
      do {
        pfVar3[0x240] = *pfVar3;
        *pfVar3 = *(float *)(&DAT_100113f0 + (param_4 * 0x10 + ((int)(param_3 + 1) >> 1)) * 4) *
                  *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (param_1 < param_2) {
    pfVar3 = (float *)(&DAT_1001bb20 + param_1);
    iVar2 = param_2 - param_1;
    do {
      *pfVar3 = (*(float *)(&DAT_100113f0 + (param_4 * 0x10 + param_3) * 4) + 1.0) * *pfVar3 * 0.5;
      pfVar3 = pfVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


