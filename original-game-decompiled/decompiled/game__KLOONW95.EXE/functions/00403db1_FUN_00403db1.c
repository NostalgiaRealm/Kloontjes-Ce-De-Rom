
/* ==== FUN_00403db1 @ 00403db1 ==== 
 * signature: undefined __stdcall FUN_00403db1(int param_1, int param_2, int param_3)
 * body: 00403db1-00404068
 */

void FUN_00403db1(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  short *psVar2;
  undefined4 uVar3;
  ushort uVar4;
  bool bVar5;
  int local_4c [9];
  undefined4 local_28;
  uint local_24 [4];
  uint *local_14;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  char local_5;
  
  if (*(short *)(param_1 + 0x18) == 0) {
    local_e = DAT_005317e8;
    local_8 = DAT_005317ea;
    local_c = DAT_005317ec;
    local_a = DAT_005317ee;
    FUN_004dc5bc(&local_28);
    if (DAT_0052705c == (uint *)0x0) {
      DAT_0052705c = (uint *)FUN_004d7612();
      FUN_004d7709((int *)DAT_0052705c);
    }
    local_14 = DAT_0052705c;
    uVar3 = FUN_004d7565((int *)DAT_0052705c);
    local_5 = (char)uVar3;
    if (local_5 == '\0') {
      local_14 = (uint *)FUN_004d7612();
    }
    if (DAT_00527060 == (int *)0x0) {
      DAT_00527060 = FUN_0043598c(*(undefined2 **)(param_1 + 8));
    }
    else {
      FUN_004d76d0(DAT_00527060,*(undefined2 **)(param_1 + 8));
    }
    FUN_004dc4fa((int *)local_14);
    FUN_004d76f3((int *)local_14,DAT_00527060,DAT_00527060);
    FUN_004de868(DAT_00527060);
    local_24[0] = *(uint *)(param_2 + 0x512e);
    local_24[1] = *(int *)(param_2 + 0x5132);
    local_24[2] = *(int *)(param_2 + 0x5136);
    local_24[3] = *(int *)(param_2 + 0x513a);
    uVar4 = 6;
    do {
      if ((short)uVar4 < 0x80) {
        bVar5 = (1 << ((byte)uVar4 & 0x1f) &
                *(uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3))) != 0;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        psVar2 = (short *)(param_2 + 0x1b48 + (short)uVar4 * 8);
        if (((local_e <= psVar2[2]) && (*psVar2 <= local_c)) &&
           ((psVar2[1] <= local_a && (local_8 <= psVar2[3])))) {
          FUN_00431b24(uVar4,0,0,param_2,local_4c);
        }
        if ((short)uVar4 < 0x80) {
          puVar1 = (uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        if ((((local_24[0] == 0) && (local_24[1] == 0)) && (local_24[2] == 0)) && (local_24[3] == 0)
           ) break;
      }
      uVar4 = uVar4 + 1;
    } while ((short)uVar4 < 0x7e);
    FUN_004de868(local_14);
    if (local_5 == '\0') {
      FUN_004d7559(local_14);
    }
    else {
      FUN_004d7709((int *)DAT_0052705c);
    }
  }
  else {
    local_5 = '\0';
    local_24[0] = *(uint *)(param_2 + 0x513e);
    local_24[1] = *(int *)(param_2 + 0x5142);
    local_24[2] = *(int *)(param_2 + 0x5146);
    local_24[3] = *(int *)(param_2 + 0x514a);
    uVar4 = 6;
    do {
      if ((short)uVar4 < 0x80) {
        bVar5 = (1 << ((byte)uVar4 & 0x1f) &
                *(uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3))) != 0;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        FUN_00431b24(uVar4,1,0,param_2,local_4c);
        if ((short)uVar4 < 0x80) {
          puVar1 = (uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        if ((((local_24[0] == 0) && (local_24[1] == 0)) && (local_24[2] == 0)) && (local_24[3] == 0)
           ) break;
      }
      uVar4 = uVar4 + 1;
    } while ((short)uVar4 < 0x7e);
    puVar1 = (uint *)(param_3 + 0x20);
    if ((ushort)((*puVar1 & 8) != 0) != *(ushort *)(param_3 + 0x2e)) {
      *(undefined4 *)(param_2 + 0x1f98) = DAT_00531a3e;
      *(undefined4 *)(param_2 + 0x1f80) = DAT_00531a3e;
      local_5 = '\x01';
      *(short *)(param_3 + 0x2e) = (short)((*puVar1 & 8) >> 3);
    }
    if (((*(byte *)puVar1 & 8) != 0) || (local_5 != '\0')) {
      FUN_00432e80(param_2);
    }
  }
  return;
}


