
/* ==== FUN_004163e9 @ 004163e9 ==== 
 * signature: undefined4 __stdcall FUN_004163e9(undefined4 param_1, short param_2)
 * body: 004163e9-00416479
 */

undefined4 FUN_004163e9(undefined4 param_1,short param_2)

{
  short sVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8._0_2_ = (short)param_1;
  sVar1 = (short)local_8;
  local_8 = CONCAT22(param_1._2_2_ + 1,(short)local_8);
  uVar3 = local_8;
  while( true ) {
    if ((((sVar1 < 1) || (*(short *)(*(int *)*DAT_0052d490 + 8) < sVar1)) ||
        (local_8._2_2_ = (short)((uint)uVar3 >> 0x10), local_8._2_2_ < 1)) ||
       (*(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                  *DAT_0052a134) < local_8._2_2_)) {
      uVar3 = FUN_004161a3(sVar1);
      return uVar3;
    }
    if (param_2 == -1) {
      return uVar3;
    }
    bVar2 = FUN_0041717c(uVar3,param_2);
    if (CONCAT31(extraout_var,bVar2) != 0) break;
    local_8._0_2_ = (short)uVar3;
    local_8 = CONCAT22(local_8._2_2_ + 1,(short)local_8);
    uVar3 = local_8;
  }
  return uVar3;
}


