
/* ==== thunk_FUN_004290c3 @ 00429178 ==== 
 * signature: uint * __stdcall thunk_FUN_004290c3(void)
 * body: 00429178-0042917c
 * thunk to: FUN_004290c3
 */

uint * thunk_FUN_004290c3(void)

{
  undefined2 *puVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  
  bVar3 = false;
  puVar4 = (uint *)FUN_004a7cef(0x26);
  if (puVar4 != (uint *)0x0) {
    *(undefined2 *)*puVar4 = 0;
    puVar5 = thunk_FUN_00428f0f();
    *(uint **)(*puVar4 + 2) = puVar5;
    uVar2 = *puVar4;
    if (*(int *)(uVar2 + 2) != 0) {
      uVar6 = FUN_004a7cef(0x10);
      *(undefined4 *)(uVar2 + 6) = uVar6;
      uVar2 = *puVar4;
      if (*(int *)(uVar2 + 6) != 0) {
        uVar6 = FUN_004a7cef(0x10);
        *(undefined4 *)(uVar2 + 10) = uVar6;
        if (*(int *)(*puVar4 + 10) != 0) {
          *(undefined2 *)(*puVar4 + 0xe) = 0xffff;
          uVar6 = FUN_004a7cef(0x10);
          *(undefined4 *)(*puVar4 + 0x10) = uVar6;
          if (*(int *)(*puVar4 + 0x10) != 0) {
            bVar3 = true;
            FID_conflict__memcpy((void *)(*puVar4 + 0x14),DAT_00537334,8);
          }
        }
      }
    }
    *(undefined4 *)(*puVar4 + 0x1c) = 0;
    uVar2 = *puVar4;
    puVar1 = (undefined2 *)(DAT_0052adb4 + 0xf6);
    *(undefined4 *)(uVar2 + 0x20) = *(undefined4 *)(DAT_0052adb4 + 0xf2);
    *(undefined2 *)(uVar2 + 0x24) = *puVar1;
  }
  if ((!bVar3) && (puVar4 != (uint *)0x0)) {
    FUN_0042a2fc(puVar4);
    puVar4 = (uint *)0x0;
  }
  return puVar4;
}


