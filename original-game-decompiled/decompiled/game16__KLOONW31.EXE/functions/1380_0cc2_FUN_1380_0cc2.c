
/* ==== FUN_1380_0cc2 @ 1380:0cc2 ==== 
 * signature: undefined __stdcall16far FUN_1380_0cc2(int * param_1, int * param_2, int * param_3, undefined4 * param_4, int * param_5, undefined4 * param_6, int param_7, int param_8, int * param_9, undefined2 param_10)
 * body: 1380:0cc2-1380:0d92;1380:0d94-1380:0da4;1380:0da6-1380:0e2a;1380:0e2c-1380:0ec1
 */

void __stdcall16far
FUN_1380_0cc2(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,
             undefined4 *param_6,int param_7,int param_8,int *param_9,undefined2 param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_12 = *(undefined4 *)param_9;
  local_e = *(undefined4 *)(param_9 + 2);
  OFFSETRECT(unaff_CS,-param_9[1],-*param_9,&local_12);
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = local_12;
    ((undefined4 *)param_6)[1] = local_e;
  }
  local_a = local_12;
  local_6._0_2_ = (int)local_e;
  if ((3 < DAT_1628_2bf2) || ((DAT_1628_2bf2 == 3 && (0x94 < DAT_1628_2bf3)))) {
    local_a._0_2_ = (int)local_12;
    local_a._2_2_ = (int)((ulong)local_12 >> 0x10);
    local_6._0_2_ = (int)local_6 - DAT_1628_111e;
    local_a = CONCAT22(local_a._2_2_ + DAT_1628_1120,(int)local_a + DAT_1628_111e);
  }
  iVar1 = local_a._2_2_ + DAT_1628_111c;
  local_6 = CONCAT22(iVar1,(int)local_6);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_a;
    ((undefined4 *)param_4)[1] = local_6;
  }
  if (param_3 == (int *)0x0) goto LAB_1380_0dc6;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  *(undefined4 *)param_3 = local_a;
  *(undefined4 *)(piVar3 + 2) = local_6;
  if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
    bVar5 = param_8 != 0;
    param_8 = param_7;
    if (bVar5) {
      *param_3 = *param_3 + DAT_1628_1122;
    }
LAB_1380_0daa:
    iVar2 = DAT_1628_1122;
    if (param_8 != 0) goto LAB_1380_0daf;
  }
  else {
    if (param_7 == 0) goto LAB_1380_0daa;
    iVar2 = DAT_1628_1122 * 2 + DAT_1628_1126;
LAB_1380_0daf:
    piVar3[2] = piVar3[2] - iVar2;
  }
  *param_3 = *param_3 + DAT_1628_111e;
  piVar3[2] = piVar3[2] - DAT_1628_111e;
LAB_1380_0dc6:
  if (param_5 != (int *)0x0) {
    uVar4 = (undefined2)((ulong)param_5 >> 0x10);
    piVar3 = (int *)param_5;
    *(undefined4 *)param_5 = local_12;
    *(undefined4 *)(piVar3 + 2) = local_e;
    piVar3[1] = iVar1;
    *param_5 = *param_5 + DAT_1628_111e;
    piVar3[2] = piVar3[2] - DAT_1628_111e;
    piVar3[3] = piVar3[3] - DAT_1628_111e;
  }
  if (param_2 != (int *)0x0) {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    piVar3 = (int *)param_2;
    *(undefined4 *)param_2 = local_a;
    *(undefined4 *)(piVar3 + 2) = local_6;
    if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
      piVar3[2] = *param_2 + DAT_1628_1122;
    }
    else {
      piVar3[2] = piVar3[2] - DAT_1628_1126;
      *param_2 = piVar3[2] - DAT_1628_1122;
      piVar3[1] = piVar3[1] + DAT_1628_1128;
      piVar3[3] = piVar3[1] + DAT_1628_1124;
    }
  }
  if (param_1 != (int *)0x0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    piVar3 = (int *)param_1;
    *(undefined4 *)param_1 = local_a;
    *(undefined4 *)(piVar3 + 2) = local_6;
    if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
      *param_1 = piVar3[2] - DAT_1628_1122;
      return;
    }
    piVar3[2] = piVar3[2] - (DAT_1628_1126 * 2 + DAT_1628_1122);
    *param_1 = piVar3[2] - DAT_1628_1122;
    piVar3[1] = piVar3[1] + DAT_1628_1128;
    piVar3[3] = piVar3[1] + DAT_1628_1124;
  }
  return;
}


