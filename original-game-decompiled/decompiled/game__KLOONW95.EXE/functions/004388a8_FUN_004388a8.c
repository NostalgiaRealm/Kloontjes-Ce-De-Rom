
/* ==== FUN_004388a8 @ 004388a8 ==== 
 * signature: undefined __stdcall FUN_004388a8(short param_1, undefined2 param_2, short param_3)
 * body: 004388a8-00438b14
 */

void FUN_004388a8(short param_1,undefined2 param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_34c [13];
  short local_316;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  ushort *local_14;
  short local_e;
  short sStack_c;
  short sStack_a;
  short sStack_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_14 = (ushort *)0x0;
  FUN_00438247();
  FUN_00434d7f(0);
  FUN_004dc5bc(&local_20);
  uStack_5 = DAT_005317de;
  DAT_00532708 = (undefined *)0x0;
  DAT_005317de = 1;
  sStack_a = *(short *)(DAT_0052e60a + 0x5f1a);
  puVar4 = (undefined4 *)*DAT_0052e5a4;
  puVar5 = local_34c;
  for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (DAT_0052e5be != '\0') {
    if (param_1 == 0) {
      param_1 = sStack_a;
    }
    FUN_00438008((int)local_34c,param_1,param_2,param_3);
  }
  puVar4 = local_34c;
  puVar5 = (undefined4 *)*DAT_0052e5a4;
  for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  sStack_c = local_316;
  FUN_004c1af3();
  sVar1 = FUN_004c0c61();
  if (sVar1 == 0) {
    if (DAT_0052e5be != '\0') {
      FUN_004c2517(DAT_0052e5a8);
      FUN_004c2525(DAT_0052e5a8);
    }
    FUN_00434d7f(4);
    iVar3 = *DAT_0052e5a8;
    bVar6 = *(char *)(iVar3 + 0x44) == '\x01';
    sStack_8 = *(short *)(iVar3 + 0x3e);
    if (sStack_8 < 1) {
      sStack_8 = 1;
    }
    local_e = *(short *)(iVar3 + 0x40);
    local_1c = *(undefined4 *)(iVar3 + 8);
    local_18 = *(undefined4 *)(iVar3 + 0xc);
    uVar2 = FUN_004dc388((ushort *)&local_1c);
    if ((char)uVar2 == '\0') {
      FUN_005038de(DAT_0052e5a4);
      FUN_00437c2b(*DAT_0052e5a4,sStack_c,&local_1c);
      puVar4 = (undefined4 *)*DAT_0052e5a4;
      puVar5 = local_34c;
      for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_00503904(DAT_0052e5a4);
      if (sStack_c == 0x1a) {
        FUN_00438742();
      }
      sVar1 = FUN_004c0c61();
      if ((sVar1 == 0) && (*(char *)(*DAT_0052e5a4 + 0x46) == '\0')) {
        if (!bVar6) {
          local_14 = FUN_004c1b4a(DAT_0052e5a8,(ushort *)0x0);
        }
        sVar1 = FUN_004c0c61();
        if (sVar1 == 0) {
          FUN_00438784(bVar6,CONCAT13(uStack_5,CONCAT12(uStack_6,sStack_8)),local_e,&local_14,
                       (int)local_34c);
        }
        if ((!bVar6) && (local_14 != (ushort *)0x0)) {
          FUN_004c1f4a((undefined *)local_14);
        }
      }
    }
  }
  sVar1 = FUN_004c0c61();
  if (sVar1 != 0) {
    sVar1 = FUN_004c0c61();
    if (sVar1 != 0x80) {
      FUN_004382ea();
    }
  }
  if (DAT_00532708 != (undefined *)0x0) {
    FUN_0042f5ea(DAT_00532708);
    DAT_00532708 = (undefined *)0x0;
  }
  FUN_004c1b09();
  puVar4 = local_34c;
  puVar5 = (undefined4 *)*DAT_0052e5a4;
  for (iVar3 = 0xcb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004debdf(local_20);
  FUN_0043b2da(sStack_a,'\x01','\x01');
  DAT_005317de = uStack_5;
  FUN_00502f6f(&DAT_0052e5a4);
  FUN_00434ed7(&DAT_0052e5a8);
  FUN_00434d7f(0);
  return;
}


