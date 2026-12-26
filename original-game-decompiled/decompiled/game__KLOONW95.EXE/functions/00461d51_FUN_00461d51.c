
/* ==== FUN_00461d51 @ 00461d51 ==== 
 * signature: undefined __stdcall FUN_00461d51(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 00461d51-00461e78
 */

void FUN_00461d51(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  short sStack_a;
  undefined4 local_8;
  
  puVar2 = FUN_004eb7be(1);
  uVar8 = 0;
  puVar3 = FUN_004eb7be(1);
  FUN_0046185a(puVar2,puVar3,param_3);
  local_8._0_2_ = (short)param_1;
  local_8 = CONCAT22(param_1._2_2_ + -1,(short)local_8);
  uVar4 = FUN_004b3842(local_8);
  sStack_a = (short)((uint)uVar4 >> 0x10);
  while (sStack_a != 0) {
    local_8._0_2_ = (short)uVar4;
    local_8._2_2_ = (short)((uint)uVar4 >> 0x10);
    if (((short)param_2 <= (short)local_8) &&
       (((short)param_2 != (short)local_8 || (param_2._2_2_ < local_8._2_2_)))) break;
    iVar5 = FUN_0041701e(uVar4);
    uVar6 = (int)(short)local_8 << 0x10 | (int)local_8._2_2_;
    cVar1 = FUN_004eb950((int *)puVar2,uVar6);
    FUN_00434e2c((byte *)(iVar5 + 0xf),5,cVar1);
    cVar1 = FUN_004eb950((int *)puVar3,uVar6);
    FUN_00434e2c((byte *)(iVar5 + 0xf),7,cVar1);
    iVar7 = FUN_004171cf(iVar5,1);
    if ((iVar7 != 0) && ((*(short *)(iVar5 + 0x1c) < 0 && (uVar8 < *(byte *)(iVar5 + 0x33))))) {
      uVar8 = (ushort)*(byte *)(iVar5 + 0x33);
    }
    uVar4 = FUN_004b3842(uVar4);
    sStack_a = (short)((uint)uVar4 >> 0x10);
  }
  FUN_004eb823(puVar2);
  FUN_004eb823(puVar3);
  if ((uVar8 == 0) && (uVar8 = 1, DAT_005317f8 != '\0')) {
    uVar8 = *(ushort *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
  }
  *(ushort *)(param_3 + 5) = uVar8;
  return;
}


