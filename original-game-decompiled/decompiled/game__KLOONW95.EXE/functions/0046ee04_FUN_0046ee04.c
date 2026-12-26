
/* ==== FUN_0046ee04 @ 0046ee04 ==== 
 * signature: undefined __stdcall FUN_0046ee04(ushort param_1, char param_2, short param_3)
 * body: 0046ee04-0046eea1
 */

void FUN_0046ee04(ushort param_1,char param_2,short param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  undefined4 uVar4;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_0046dd5a(param_1);
  uVar3 = (uint)uVar2;
  if ((-1 < (short)uVar2) || (cVar1 = '\x01', param_3 != 0)) {
    cVar1 = '\0';
  }
  cVar1 = FUN_0046ec71(cVar1,param_2,param_3);
  if (DAT_005348e8 == 0) {
    if (((short)uVar2 < 0) || (param_1 == 0x1f7)) {
      if (cVar1 == '\0') {
        uVar3 = FUN_00481e0c(param_1);
        uVar4 = CONCAT31((int3)(uVar3 >> 8),DAT_005348e6);
      }
      else {
        FUN_0046e40b('\x01',param_1,&sStack_6,&local_8,0);
        if (sStack_6 == 2) {
          sStack_6 = 1;
        }
        FUN_00470f41(sStack_6,local_8);
        uVar3 = CONCAT22(uStack_4,sStack_6);
        uVar4 = 0x58;
      }
    }
    else {
      uVar4 = 0x56;
    }
    FUN_00470ed0(uVar4,(short)uVar3);
  }
  return;
}


