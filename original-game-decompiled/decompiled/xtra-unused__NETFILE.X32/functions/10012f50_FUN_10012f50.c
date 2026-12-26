
/* ==== FUN_10012f50 @ 10012f50 ==== 
 * signature: undefined __stdcall FUN_10012f50(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 10012f50-10012f50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012f50(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001c38c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_1001c3c4 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_1001c390 + param_4 * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_1001c3c8 + param_4 * 4);
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001c38c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_1001c3c4 + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_1001c384 = iVar3;
    DAT_1001c388 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + _DAT_1001c2d8 + param_10) * 1000;
    if (DAT_1001c388 < 0) {
      DAT_1001c388 = DAT_1001c388 + 86399999;
    }
    else if (86399999 < DAT_1001c388) {
      DAT_1001c388 = DAT_1001c388 + -86399999;
    }
    DAT_1001c380 = param_3;
    return;
  }
  DAT_1001c374 = iVar3;
  DAT_1001c370 = param_3;
  DAT_1001c378 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}


