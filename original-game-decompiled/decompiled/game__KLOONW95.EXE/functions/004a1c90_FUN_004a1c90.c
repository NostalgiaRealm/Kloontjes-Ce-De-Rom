
/* ==== FUN_004a1c90 @ 004a1c90 ==== 
 * signature: undefined __stdcall FUN_004a1c90(short param_1, short param_2, short * param_3, undefined4 param_4)
 * body: 004a1c90-004a1d2b
 */

void FUN_004a1c90(short param_1,short param_2,short *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined *local_c;
  undefined4 local_8;
  
  FUN_004dc5bc(&local_c);
  FUN_004debdf(DAT_0053180e);
  local_8 = FUN_00416183(0xffff,0xff9c);
  bVar2 = (short)local_8 == (short)param_4;
  if (bVar2) {
    uVar1 = FUN_00416183(0xffff,0xff9c);
    local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
    bVar2 = local_8._2_2_ == param_4._2_2_;
    local_8 = uVar1;
    if (bVar2) {
      DAT_00527770 = 1;
      goto LAB_004a1cec;
    }
  }
  DAT_00527770 = 0;
LAB_004a1cec:
  FUN_00429ddc(param_1,param_2,param_3);
  FUN_004c7833(*(int **)(DAT_00531834 + 2));
  if ((DAT_005299bc == '\0') && (DAT_005299b0 != '\0')) {
    FUN_004a30be();
  }
  FUN_004debdf(local_c);
  return;
}


