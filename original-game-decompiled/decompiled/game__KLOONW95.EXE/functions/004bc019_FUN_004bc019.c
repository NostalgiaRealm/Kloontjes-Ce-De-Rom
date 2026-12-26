
/* ==== FUN_004bc019 @ 004bc019 ==== 
 * signature: undefined __stdcall FUN_004bc019(short param_1)
 * body: 004bc019-004bc1c0
 */

void FUN_004bc019(short param_1)

{
  short sVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 uStack_10;
  ushort local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  sVar1 = FUN_0044024f();
  if (sVar1 == 1) {
    puVar3 = FUN_004a7c33(0x26);
    if (puVar3 != (uint *)0x0) {
      *(undefined2 *)*puVar3 = 1;
      FUN_004401ca(8,*puVar3 + 0x14);
      puVar10 = (undefined4 *)0x0;
      puVar9 = &local_6;
      puVar8 = &local_8;
      puVar7 = &local_a;
      uVar2 = FUN_0044024f();
      puVar4 = FUN_004bb2a4(1,uVar2,puVar7,puVar8,puVar9,puVar10);
      *(uint **)(*puVar3 + 2) = puVar4;
      if (puVar4 != (uint *)0x0) {
        uVar6 = *puVar4;
        local_e = (*(short *)(uVar6 + 10) - *(short *)(uVar6 + 6)) *
                  (*(ushort *)(uVar6 + 4) & 0x3fff);
        uVar6 = (uint)local_e;
        puVar10 = FUN_004a7c33(uVar6);
        *(undefined4 **)(*puVar3 + 6) = puVar10;
        if (*(undefined4 **)(*puVar3 + 6) != (undefined4 *)0x0) {
          *(undefined4 *)*puVar4 = **(undefined4 **)(*puVar3 + 6);
          uVar5 = FUN_004a7cef(uVar6);
          *(undefined4 *)(*puVar3 + 10) = uVar5;
          *(undefined2 *)(*puVar3 + 0xe) = 0xffff;
          uVar5 = FUN_004a7cef(uVar6);
          *(undefined4 *)(*puVar3 + 0x10) = uVar5;
          *(undefined4 *)(*puVar3 + 0x1c) = 0;
          uVar6 = *puVar3;
          puVar9 = (undefined2 *)(DAT_0052adb4 + 0xf6);
          *(undefined4 *)(uVar6 + 0x20) = *(undefined4 *)(DAT_0052adb4 + 0xf2);
          *(undefined2 *)(uVar6 + 0x24) = *puVar9;
          FUN_004401ca(local_e,**(undefined4 **)(*puVar3 + 6));
          goto LAB_004bc13f;
        }
      }
    }
    puVar3 = (uint *)CONCAT22(local_e,uStack_10);
  }
  else {
    FUN_00440274(8);
    local_18 = FUN_0044024f();
    local_16 = FUN_0044024f();
    local_14 = FUN_0044024f();
    puVar3 = thunk_FUN_004290c3();
    FUN_004dd6d7(puVar3,(undefined4 *)&local_18);
  }
LAB_004bc13f:
  if (param_1 == 0x12) {
    FUN_004bafbe();
    FUN_00440ed7((undefined4 *)(DAT_005365d0 + 0x20),puVar3);
    FUN_004dbffe(puVar3);
    DAT_00536fb4 = puVar3;
  }
  else if (param_1 == 0x13) {
    FUN_004bb008();
    FUN_00440ed7((undefined4 *)(DAT_005365d0 + 0x3a),puVar3);
    FUN_004ddff8(puVar3);
    DAT_00536fb8 = puVar3;
  }
  else if (param_1 == 0x14) {
    FUN_004bb052();
    FUN_00440ed7((undefined4 *)(DAT_005365d0 + 0x3e),puVar3);
    FUN_004da345(puVar3);
    DAT_00536fbc = puVar3;
  }
  return;
}


