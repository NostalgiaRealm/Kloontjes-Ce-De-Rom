
/* ==== FUN_15f8_4936 @ 15f8:4936 ==== 
 * signature: uint __stdcall16far FUN_15f8_4936(undefined4 param_1, int param_2, char param_3, undefined4 * param_4)
 * body: 15f8:4936-15f8:49ac;15f8:49ae-15f8:49d2;15f8:49d4-15f8:49ec;15f8:49ee-15f8:49f9
 */

uint __stdcall16far FUN_15f8_4936(undefined4 param_1,int param_2,char param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 uVar5;
  long lVar6;
  int iVar7;
  
  bVar1 = true;
  uVar2 = *(uint *)((int)*param_4 + 8);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0x2bf) {
    if (param_3 != '\0') {
      uVar2 = FUN_14f0_0152();
      uVar4 = (ulong)uVar2;
      goto LAB_15f8_49f4;
    }
    uVar4 = (ulong)(int)uVar2;
    *(ulong *)((int)param_1 + 4) = uVar4;
  }
  else {
    if (param_2 == 0x2cf) {
      uVar3 = FUN_1538_0bd0(uVar2);
      uVar4 = (ulong)uVar3;
      if ((char)uVar3 != '\0') {
        iVar7 = 0x28;
LAB_15f8_49c3:
        uVar3 = FUN_1148_0386((ulong *)CONCAT22(uVar5,(ulong *)((int)param_1 + 4)),iVar7,param_3,
                              uVar2);
        uVar4 = (ulong)uVar3;
        goto LAB_15f8_495f;
      }
    }
    else {
      uVar4 = (ulong)(param_2 - 0x2d0U);
      if (param_2 - 0x2d0U == 0) {
        uVar3 = FUN_1538_0bd0(uVar2);
        uVar4 = (ulong)uVar3;
        if ((char)uVar3 != '\0') {
          iVar7 = 0x27;
          goto LAB_15f8_49c3;
        }
      }
    }
    bVar1 = false;
  }
LAB_15f8_495f:
  if (!bVar1) {
    lVar6 = FUN_1540_0cda(param_1,(long)param_2,param_3,uVar2);
    if (lVar6 != 0) {
      return (uint)lVar6 & 0xff00;
    }
    uVar4 = 0;
  }
LAB_15f8_49f4:
  return (uint)CONCAT31((int3)(uVar4 >> 8),1);
}


