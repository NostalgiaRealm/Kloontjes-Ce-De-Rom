
/* ==== FUN_004671f3 @ 004671f3 ==== 
 * signature: undefined __stdcall FUN_004671f3(undefined4 * param_1, undefined4 * param_2, short param_3, int * param_4, short * param_5, char param_6)
 * body: 004671f3-004672b3
 */

void FUN_004671f3(undefined4 *param_1,undefined4 *param_2,short param_3,int *param_4,short *param_5,
                 char param_6)

{
  undefined4 uVar1;
  
  _memset(param_5,0,0x7a);
  *param_5 = param_3;
  if (param_3 < 2) {
    if ((param_6 != '\0') && (FUN_004bdeea(param_2,param_1), DAT_0052e600 != 0)) {
      return;
    }
    param_5[3] = 0;
    param_5[4] = 0;
    param_5[0x3b] = 0;
    param_5[0x3c] = 0;
    FUN_004dc5bc((undefined4 *)(param_5 + 1));
    FUN_004dde82(param_5 + 5);
  }
  else {
    if ((param_6 != '\0') && (FUN_004bdcab(param_3,param_2,param_1), DAT_0052e600 != 0)) {
      return;
    }
    if ((1 < param_3) && (param_3 < 9)) {
      *(int **)(*(int *)param_1[1] + 0x2a) = param_4;
    }
    uVar1 = FUN_00429985();
    *(undefined4 *)(param_5 + 3) = uVar1;
    uVar1 = FUN_004671a2(param_3,param_4);
    *(undefined4 *)(param_5 + 0x3b) = uVar1;
    FUN_0042998d(uVar1);
    FUN_004dc5bc((undefined4 *)(param_5 + 1));
    FUN_004ddd7b(param_5 + 5);
  }
  return;
}


