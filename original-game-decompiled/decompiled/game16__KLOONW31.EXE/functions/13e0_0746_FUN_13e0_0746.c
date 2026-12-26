
/* ==== FUN_13e0_0746 @ 13e0:0746 ==== 
 * signature: ulong __stdcall16far FUN_13e0_0746(ulong param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 13e0:0746-13e0:07a8;13e0:07aa-13e0:07d6
 */

ulong __stdcall16far
FUN_13e0_0746(ulong param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 uVar6;
  ulong uVar7;
  
  puVar1 = param_3;
  iVar2 = FUN_1098_0060(param_2,param_3,param_4);
  uVar5 = in_DX;
  uVar3 = FUN_1050_0082(1,iVar2,in_DX);
  uVar7 = (ulong)uVar3;
  if (uVar3 != 0) {
    if (((int)param_1 != -1) || (0 < param_1._2_2_)) {
      uVar6 = FUN_1170_0030((undefined4 *)CONCAT22(param_4,puVar1));
      iVar4 = FUN_13c8_0000((int *)CONCAT22(unaff_SS,&param_1));
      if ((char)iVar4 == '\0') {
        uVar7 = FUN_1170_0030(uVar6);
        return uVar7;
      }
      uVar5 = FUN_13c8_002c((int)param_1,(int)param_2,puVar1,param_4);
      param_1 = CONCAT22(param_1._2_2_,uVar5);
      uVar6 = FUN_1170_0030(uVar6);
      uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    }
    *(ulong *)(iVar2 + 0x34) = param_1;
    uVar7 = param_1;
  }
  return CONCAT22(uVar5,(int)uVar7);
}


