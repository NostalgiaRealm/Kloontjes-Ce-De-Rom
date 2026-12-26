
/* ==== FUN_004ff454 @ 004ff454 ==== 
 * signature: undefined __stdcall FUN_004ff454(int * param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6, int * param_7, int * param_8, int * param_9)
 * body: 004ff454-004ff64c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ff454(int *param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  tagRECT local_24;
  int local_14;
  int local_10;
  int local_c;
  
  local_24.left = *param_1;
  local_24.top = param_1[1];
  local_24.right = param_1[2];
  local_24.bottom = param_1[3];
  OffsetRect(&local_24,-*param_1,-param_1[1]);
  if (param_4 != (int *)0x0) {
    *param_4 = local_24.left;
    param_4[1] = local_24.top;
    param_4[2] = local_24.right;
    param_4[3] = local_24.bottom;
  }
  local_14 = local_24.left;
  local_10 = local_24.top;
  local_c = local_24.right;
  if ((3 < (byte)DAT_00537420) || (((byte)DAT_00537420 == 3 && (0x94 < DAT_00537420._1_1_)))) {
    local_14 = local_24.left + _DAT_0052b214;
    local_c = local_24.right - _DAT_0052b214;
    local_10 = local_24.top + _DAT_0052b218;
  }
  iVar1 = local_10 + DAT_0052b210;
  if (param_6 != (int *)0x0) {
    *param_6 = local_14;
    param_6[1] = local_10;
    param_6[2] = local_c;
    param_6[3] = iVar1;
  }
  if (param_7 == (int *)0x0) goto LAB_004ff54f;
  *param_7 = local_14;
  param_7[1] = local_10;
  param_7[2] = local_c;
  param_7[3] = iVar1;
  if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
    bVar3 = param_2 != 0;
    param_2 = param_3;
    if (bVar3) {
      *param_7 = *param_7 + DAT_0052b21c;
    }
LAB_004ff536:
    iVar2 = DAT_0052b21c;
    if (param_2 != 0) goto LAB_004ff53d;
  }
  else {
    if (param_3 == 0) goto LAB_004ff536;
    iVar2 = DAT_0052b21c * 2 + DAT_0052b224;
LAB_004ff53d:
    param_7[2] = param_7[2] - iVar2;
  }
  *param_7 = *param_7 + _DAT_0052b214;
  param_7[2] = param_7[2] - _DAT_0052b214;
LAB_004ff54f:
  if (param_5 != (int *)0x0) {
    *param_5 = local_24.left;
    param_5[1] = local_24.top;
    param_5[2] = local_24.right;
    param_5[3] = local_24.bottom;
    param_5[1] = iVar1;
    *param_5 = *param_5 + _DAT_0052b214;
    param_5[2] = param_5[2] - _DAT_0052b214;
    param_5[3] = param_5[3] - _DAT_0052b214;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = local_14;
    param_8[1] = local_10;
    param_8[2] = local_c;
    param_8[3] = iVar1;
    if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
      param_8[2] = *param_8 + DAT_0052b21c;
    }
    else {
      iVar2 = param_8[2] - DAT_0052b224;
      param_8[2] = iVar2;
      *param_8 = iVar2 - DAT_0052b21c;
      iVar2 = param_8[1] + _DAT_0052b228;
      param_8[1] = iVar2;
      param_8[3] = DAT_0052b220 + iVar2;
    }
  }
  if (param_9 != (int *)0x0) {
    *param_9 = local_14;
    param_9[1] = local_10;
    param_9[2] = local_c;
    param_9[3] = iVar1;
    if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
      *param_9 = param_9[2] - DAT_0052b21c;
    }
    else {
      iVar1 = (param_9[2] + DAT_0052b224 * -2) - DAT_0052b21c;
      param_9[2] = iVar1;
      *param_9 = iVar1 - DAT_0052b21c;
      iVar1 = param_9[1] + _DAT_0052b228;
      param_9[1] = iVar1;
      param_9[3] = DAT_0052b220 + iVar1;
    }
  }
  return;
}


