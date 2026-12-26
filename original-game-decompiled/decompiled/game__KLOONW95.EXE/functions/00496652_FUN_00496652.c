
/* ==== FUN_00496652 @ 00496652 ==== 
 * signature: undefined __stdcall FUN_00496652(undefined4 * param_1)
 * body: 00496652-004966cb
 */

void FUN_00496652(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004563a1(param_1);
  for (piVar3 = (int *)FUN_004292f7(); piVar3 != (int *)0x0; piVar3 = (int *)FUN_00429307(piVar3)) {
    uVar1 = *(undefined4 *)(*piVar3 + 0x22);
    uVar2 = *(undefined4 *)(*piVar3 + 0x26);
    local_c._0_2_ = (short)uVar1;
    local_24 = (int)(short)local_c;
    local_c._2_2_ = (short)((uint)uVar1 >> 0x10);
    local_20 = (int)local_c._2_2_;
    local_1c = (int)(short)uVar2;
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    local_18 = (int)local_8._2_2_;
    local_c = uVar1;
    local_8 = uVar2;
    FUN_00455d05(&local_24,local_14);
    FUN_004563c4(param_1,local_14);
    FUN_00455860(local_14);
  }
  return;
}


