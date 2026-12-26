
/* ==== FUN_1060_08a4 @ 1060:08a4 ==== 
 * signature: uint __stdcall16far FUN_1060_08a4(int param_1, int * param_2)
 * body: 1060:08a4-1060:094b
 */

uint __stdcall16far FUN_1060_08a4(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  bool bVar7;
  undefined2 local_8 [2];
  int local_4;
  
  uVar2 = 0;
  if (param_2 == (int *)0x0) goto LAB_1060_08b2;
  if (param_1 < 1) {
    uVar2 = -param_1;
  }
  else if (param_1 < 0x1a) {
    iVar1 = *param_2;
    local_4 = ((int *)param_2)[1];
    uVar2 = 1;
    uVar5 = 0;
    uVar6 = param_1 - 1;
    bVar3 = (byte)uVar6;
    uVar4 = uVar6 & 0xff;
    while (bVar3 != 0) {
      bVar7 = CARRY2(uVar2,uVar2);
      uVar2 = uVar2 * 2;
      uVar5 = uVar5 * 2 + (uint)bVar7;
      bVar3 = (char)uVar4 - 1;
      uVar4 = (uint)bVar3;
    }
    uVar2 = uVar2 & *(uint *)(iVar1 + 0x38);
    if ((uVar5 & *(uint *)(iVar1 + 0x3a)) == 0 && uVar2 == 0) {
LAB_1060_08b2:
      return uVar2 & 0xff00;
    }
    uVar2 = *(uint *)(*(int *)(iVar1 + 0x34) + iVar1 + uVar6 * 2);
  }
  else {
    uVar2 = FUN_14f0_08b0(*(uint *)(param_1 * 2 + -0x4144),(undefined4 *)param_2);
    if ((int)uVar2 < 0) goto LAB_1060_08b2;
  }
  uVar2 = FUN_15f8_8fb0((undefined2 *)CONCAT22(unaff_SS,local_8),CONCAT22((int *)param_2,uVar2),
                        CONCAT22((int)DAT_1628_0902,param_2._2_2_));
  return uVar2;
}


