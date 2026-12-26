
/* ==== FUN_0047ab7e @ 0047ab7e ==== 
 * signature: undefined __stdcall FUN_0047ab7e(int * param_1)
 * body: 0047ab7e-0047ac27
 */

void FUN_0047ab7e(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00534982 == 3) {
    uVar1 = FUN_00483075(2,4,&local_8);
    if ((char)uVar1 == '\0') {
      return;
    }
    if ((0 < local_8) && (local_8 <= *(int *)(*param_1 + 8))) {
      local_8 = local_8 + -1;
      iVar2 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      local_10 = *(int *)(iVar2 + 0x10);
      local_c = *(undefined4 *)(iVar2 + 0x14);
      FUN_0048262f(&local_10);
      iVar2 = local_8 * 0x10 + *param_1;
      FUN_004825f0(*(int *)(iVar2 + 0x1c),*(uint **)(iVar2 + 0x20));
      iVar2 = local_8 * 0x10 + *param_1;
      *(int *)(iVar2 + 0x1c) = local_10;
      *(undefined4 *)(iVar2 + 0x20) = local_c;
      return;
    }
    sVar3 = 0x3c;
  }
  else {
    sVar3 = 0x17;
  }
  FUN_004816f0(sVar3);
  return;
}


