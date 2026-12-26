
/* ==== FUN_1250_0610 @ 1250:0610 ==== 
 * signature: undefined __stdcall16far FUN_1250_0610(int * param_1)
 * body: 1250:0610-1250:0736
 */

void __stdcall16far FUN_1250_0610(int *param_1)

{
  undefined2 uVar1;
  ulong *puVar2;
  uint uVar3;
  byte bVar4;
  undefined2 in_DX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 unaff_SS;
  bool bVar9;
  int iStack0018;
  undefined2 uStack001a;
  int local_1c [4];
  char local_13;
  undefined4 local_12;
  int *local_e;
  undefined2 uStack_c;
  char *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar6 = iStack0018;
  uVar1 = FUN_1050_00b6();
  local_12 = CONCAT22(in_DX,uVar1);
  local_13 = '\0';
  uVar7 = 6;
  local_e = (int *)(iVar6 + 0x1b78);
  uStack_c = uStack001a;
  pcVar8 = (char *)(iVar6 + 0x55a5);
  local_8 = uStack001a;
  local_a = pcVar8;
  do {
    if ((int)uVar7 < 0x80) {
      uVar3 = 1;
      uVar5 = 0;
      bVar4 = (byte)uVar7 & 0x1f;
      if ((uVar7 & 0x1f) != 0) {
        do {
          bVar9 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar9;
          bVar4 = bVar4 - 1;
        } while (bVar4 != 0);
      }
      iVar6 = (int)(uVar7 & 0xffe7) >> 3;
      local_6 = (ulong *)(ulong)CONCAT12((uVar5 & *(uint *)(&stack0x000a + iVar6)) != 0 ||
                                         (uVar3 & *(uint *)(&stack0x0008 + iVar6)) != 0,
                                         (ulong *)local_6);
    }
    else {
      local_6 = (ulong *)((ulong)local_6 & 0xffff);
    }
    if (local_6._2_2_ != 0) {
      if (*pcVar8 == '\n') {
        puVar2 = *(ulong **)(pcVar8 + -0xb);
        iVar6 = *(int *)(pcVar8 + -9);
      }
      else {
        puVar2 = (ulong *)0x0;
        iVar6 = 0;
      }
      local_6 = (ulong *)CONCAT22(iVar6,puVar2);
      if ((((iVar6 != 0 || puVar2 != (ulong *)0x0) &&
           (uVar3 = FUN_15c0_1f6e(puVar2,iVar6), (char)uVar3 != '\0')) &&
          (uVar1 = FUN_13a8_0448(uVar7,(int)_iStack0018,(int)((ulong)_iStack0018 >> 0x10)),
          (char)uVar1 != '\0')) &&
         (uVar1 = FUN_1010_09b2(local_1c,unaff_SS,local_e,uStack_c,(int *)param_1,
                                (int)((ulong)param_1 >> 0x10)), (char)uVar1 != '\0')) {
        local_13 = '\x01';
        local_6 = FUN_15d0_a432((undefined4 *)CONCAT22(unaff_SS,local_1c));
        uVar1 = (undefined2)((ulong)local_12 >> 0x10);
        FUN_1270_02a8((ulong *)*(undefined4 *)((int)local_12 + 0x1c),local_6,
                      (ulong *)*(undefined4 *)((int)local_12 + 0x1c));
        FUN_1060_081e(local_6);
      }
    }
    local_e = local_e + 4;
    pcVar8 = pcVar8 + 0x14;
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x7e);
  if (local_13 != '\0') {
    FUN_1010_0aae(local_12);
  }
  return;
}


