
/* ==== FUN_00420684 @ 00420684 ==== 
 * signature: undefined __stdcall FUN_00420684(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00420684-00420729
 */

void FUN_00420684(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    local_8._0_2_ = (short)param_2;
    local_8 = CONCAT22(param_2._2_2_ + -1,(short)local_8);
    local_8 = FUN_004b3842(local_8);
    local_c._2_2_ = (short)((uint)local_8 >> 0x10);
    if (local_c._2_2_ != 0) {
      do {
        if ((short)param_3 <= (short)local_8) {
          if ((short)param_3 != (short)local_8) {
            return;
          }
          if (param_3._2_2_ < local_8._2_2_) {
            return;
          }
        }
        local_c = local_8;
        FUN_004205fc(local_8);
        local_8 = FUN_004b3842(local_8);
        local_c._2_2_ = (short)((uint)local_8 >> 0x10);
      } while (local_c._2_2_ != 0);
    }
  }
  else {
    iVar4 = 1;
    iVar2 = FUN_0049135c(param_1);
    if (0 < iVar2) {
      do {
        cVar1 = FUN_00491335(param_1,iVar4,&local_c);
        if (cVar1 == '\0') {
          return;
        }
        uVar3 = FUN_004928d9(local_c);
        iVar4 = iVar4 + 1;
        FUN_004205fc(uVar3);
      } while (iVar4 <= iVar2);
    }
  }
  return;
}


