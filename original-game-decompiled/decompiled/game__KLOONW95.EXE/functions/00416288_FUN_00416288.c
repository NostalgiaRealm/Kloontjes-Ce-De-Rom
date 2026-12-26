
/* ==== FUN_00416288 @ 00416288 ==== 
 * signature: undefined4 __stdcall FUN_00416288(undefined4 param_1)
 * body: 00416288-00416312
 */

undefined4 FUN_00416288(undefined4 param_1)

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
  while ((((0 < sVar1 && (sVar1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
          (local_8._2_2_ = (short)((uint)uVar3 >> 0x10), 0 < local_8._2_2_)) &&
         (local_8._2_2_ <=
          *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                    *DAT_0052a134)))) {
    bVar2 = FUN_0041717c(uVar3,0);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return uVar3;
    }
    local_8._0_2_ = (short)uVar3;
    local_8 = CONCAT22(local_8._2_2_ + 1,(short)local_8);
    uVar3 = local_8;
  }
  uVar3 = FUN_004161a3(sVar1);
  return uVar3;
}


