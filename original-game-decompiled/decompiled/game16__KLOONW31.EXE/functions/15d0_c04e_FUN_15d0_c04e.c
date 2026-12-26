
/* ==== FUN_15d0_c04e @ 15d0:c04e ==== 
 * signature: undefined __stdcall16far FUN_15d0_c04e(int param_1, int param_2, int param_3)
 * body: 15d0:c04e-15d0:c169
 */

void __stdcall16far FUN_15d0_c04e(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_4;
  
  FUN_1068_03a2(1,(long *)0x35f6,(uint *)&UINT_1628_1620);
  FUN_1068_03a2(1,(long *)0x35f2,(uint *)&UINT_1628_1620);
  DAT_1620_35f6 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30));
  if (DAT_1628_11b2 != 0) {
    DAT_1620_35f6 = (uint *)0x0;
  }
  DAT_1620_35f2 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x34));
  if (DAT_1628_11b2 != 0) {
    DAT_1620_35f2 = (uint *)0x0;
  }
  *(undefined2 *)0x35f0 = *(undefined2 *)((int)DAT_1628_2592 + 0x2e);
  if (param_2 != 0) {
    FUN_15d0_bf3e(param_2 + param_3 + -1,param_3);
  }
  local_4 = FUN_1148_1890(param_3);
  uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (local_4 <= *(int *)((int)DAT_1628_2592 + 0x2e)) {
    iVar3 = local_4 << 2;
    do {
      uVar6 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30) >> 0x10)
      ;
      piVar4 = (int *)((int)*(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30) + iVar3 + -4);
      iVar1 = *piVar4;
      iVar2 = iVar1;
      if (((0 < param_2) && (param_3 < iVar1)) && (iVar2 = param_3, param_2 + param_3 < iVar1)) {
        iVar2 = iVar1 - param_2;
      }
      if ((0 < param_1) && (param_3 <= iVar2)) {
        iVar2 = iVar2 + param_1;
      }
      iVar3 = iVar3 + 4;
      *piVar4 = iVar2;
      local_4 = local_4 + 1;
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    } while (local_4 <= *(int *)((int)DAT_1628_2592 + 0x2e));
  }
  return;
}


