
/* ==== FUN_1168_0a08 @ 1168:0a08 ==== 
 * signature: undefined __stdcall16far FUN_1168_0a08(int * param_1, undefined2 param_2, int * param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 1168:0a08-1168:0b3c
 */

void __stdcall16far
FUN_1168_0a08(int *param_1,undefined2 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
             int param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_e [2];
  undefined4 local_6;
  
  iVar4 = param_7 * 0x14 + (int)param_4;
  uVar1 = *(undefined4 *)(iVar4 + 0x5526);
  local_6 = uVar1;
  if (*(int *)(iVar4 + 0x5528) != 0) {
    iVar3 = (int)uVar1;
    if ((param_1[1] == 0) || ((*param_1 == iVar3 && (param_1[1] == *(int *)(iVar4 + 0x5528))))) {
      iVar7 = (int)((ulong)param_3 >> 0x10);
      piVar5 = (int *)param_3;
      *(undefined4 *)(piVar5 + 2) = param_5;
      *(undefined4 *)(piVar5 + 8) = param_4;
      piVar5[0xb] = param_6;
      piVar5[0xc] = param_7;
      *param_3 = (int)param_4 + param_7 * 0x18 + 0xfa8;
      piVar5[1] = param_4._2_2_;
      piVar5[10] = 0x10;
      (piVar5 + 6)[0] = 0;
      (piVar5 + 6)[1] = 0;
      if (0 < iVar3) {
        uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar6 = (int)*(undefined4 *)*DAT_1628_2592;
        if (((iVar3 <= *(int *)(iVar6 + 8)) &&
            (local_6._2_2_ = (int)((ulong)uVar1 >> 0x10), 0 < local_6._2_2_)) &&
           (local_6._2_2_ <=
            *(int *)((int)*DAT_1628_0bea + *(int *)(iVar3 * 0x18 + iVar6 + 8) * 0x168 + 0xe))) {
          iVar3 = param_4._2_2_;
          iVar6 = FUN_1010_0052(uVar1);
          piVar5[6] = iVar6;
          piVar5[7] = iVar3;
          uVar1 = local_6;
        }
      }
      local_6 = uVar1;
      piVar5[4] = param_7 * 8 + (int)param_4 + 0x1b48;
      piVar5[5] = param_4._2_2_;
      *(ulong *)(piVar5 + 0xf) = CONCAT22(param_4._2_2_,iVar4 + 0x5522);
      FUN_1010_0d56(piVar5,iVar7);
    }
    else {
      puVar2 = FUN_1010_0024(local_e,0);
      local_6 = *puVar2;
    }
  }
  *(undefined4 *)param_1 = local_6;
  return;
}


