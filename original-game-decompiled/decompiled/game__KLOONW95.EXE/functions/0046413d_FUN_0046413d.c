
/* ==== FUN_0046413d @ 0046413d ==== 
 * signature: undefined __stdcall FUN_0046413d(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0046413d-00464202
 */

void FUN_0046413d(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sStack_12;
  short local_10;
  short sStack_e;
  short sStack_a;
  undefined4 local_8;
  
  uVar2 = FUN_00416183((short)param_2,(short)param_3);
  uVar3 = FUN_00416183((short)param_2,(short)param_4);
  sStack_12 = (short)((uint)uVar2 >> 0x10);
  local_8._0_2_ = (short)uVar2;
  local_8 = CONCAT22(sStack_12 + -1,(short)local_8);
  uVar4 = FUN_004b3842(local_8);
  sStack_a = (short)((uint)uVar4 >> 0x10);
  while (sStack_a != 0) {
    local_10 = (short)uVar3;
    local_8._0_2_ = (short)uVar4;
    if (local_10 <= (short)local_8) {
      if ((short)local_8 != local_10) break;
      sStack_e = (short)((uint)uVar3 >> 0x10);
      local_8._2_2_ = (short)((uint)uVar4 >> 0x10);
      if (sStack_e < local_8._2_2_) break;
    }
    iVar5 = FUN_0041701e(uVar4);
    cVar1 = FUN_004bdc0c((short)*(char *)(iVar5 + 0xe));
    if ((cVar1 != '\0') && (cVar1 = FUN_0041f786(uVar4), cVar1 != '\0')) {
      iVar5 = FUN_0041701e(uVar4);
      *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 4;
    }
    uVar4 = FUN_004b3842(uVar4);
    sStack_a = (short)((uint)uVar4 >> 0x10);
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_00463fac(param_1,uVar2,uVar3);
  }
  FUN_00502f6f(&param_1);
  return;
}


