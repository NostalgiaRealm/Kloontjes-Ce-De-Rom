
/* ==== FUN_004d1ea3 @ 004d1ea3 ==== 
 * signature: undefined __stdcall FUN_004d1ea3(void)
 * body: 004d1ea3-004d2187
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d1ea3(void)

{
  undefined4 uVar1;
  byte bVar2;
  HGLOBAL hMem;
  undefined2 *puVar3;
  int *extraout_EAX;
  uint uVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  uint *puVar8;
  int *piVar9;
  short local_18;
  short local_14;
  undefined4 local_8;
  
  if (DAT_0052a3d4 == 0) {
    DAT_0052a430 = 0xec;
  }
  else if (DAT_00536734 == 4) {
    DAT_0052a430 = 0x10;
  }
  else {
    DAT_0052a430 = 0x80;
  }
  if (DAT_0052ac94 == (undefined4 *)0x0) {
    DAT_0052ac94 = FUN_00429313((undefined4 *)0x0,2,0);
  }
  if (DAT_0052ac98 == (undefined4 *)0x0) {
    DAT_0052ac98 = FUN_00429313((undefined4 *)0x0,0x10,0);
  }
  if (DAT_0052ac9c == (int *)0x0) {
    DAT_0052ac9c = FUN_00429313((undefined4 *)0x0,0x100,0);
  }
  if (DAT_0052a440 == (HGDIOBJ)0x0) {
    DAT_0052a440 = GetStockObject(0xf);
  }
  hMem = FUN_004a851e(2,DAT_0052a430 * 4 + 8);
  if (hMem != (HGLOBAL)0x0) {
    puVar3 = GlobalLock(hMem);
    sVar7 = 6;
    puVar8 = (uint *)(puVar3 + 2);
    bVar2 = 0;
    do {
      cVar5 = '\0';
      local_8 = (uint)bVar2;
      local_14 = 6;
      do {
        cVar6 = '\0';
        local_8._0_2_ = CONCAT11(cVar5,(undefined1)local_8);
        local_8 = (uint)(ushort)local_8;
        local_18 = 6;
        do {
          local_8 = (uint)CONCAT12(cVar6,(ushort)local_8);
          cVar6 = cVar6 + '3';
          *puVar8 = local_8;
          puVar8 = puVar8 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        cVar5 = cVar5 + '3';
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      bVar2 = bVar2 + 0x33;
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
    sVar7 = 1;
    cVar5 = '\x11';
    do {
      if ((sVar7 * 0x11) % 0x33 != 0) {
        local_8 = (uint)CONCAT21(CONCAT11(cVar5,cVar5),cVar5);
        *puVar8 = local_8;
        puVar8 = puVar8 + 1;
      }
      sVar7 = sVar7 + 1;
      cVar5 = cVar5 + '\x11';
    } while (sVar7 < 0xf);
    *puVar8 = 0x19;
    puVar8[1] = 0x4c;
    puVar8[2] = 0x7f;
    puVar8[3] = 0xb2;
    puVar8[4] = 0x4c00;
    puVar8[5] = 0x7f00;
    puVar8[6] = 0xb200;
    puVar8[7] = 0x4c0000;
    puVar8[8] = 0x7f0000;
    puVar8[9] = 0xb20000;
    *puVar3 = 0x300;
    puVar3[1] = DAT_0052a430;
    DAT_0052aca0 = FUN_004295e7(DAT_0052aca0,(undefined1 *)puVar3,1);
  }
  if (DAT_0052aca0 == (int *)0x0) {
    DAT_0052a430 = 0x100;
    piVar9 = DAT_0052ac9c;
  }
  else {
    *(undefined4 *)*DAT_0052aca0 = 0x77;
    piVar9 = DAT_0052aca0;
  }
  uVar1 = DAT_0052adb8;
  if (DAT_00527714 != 0) {
    DAT_0052adb8 = GetDC(DAT_005371b4);
    FUN_004d4ce4();
    FUN_004dfe9e(0x53595554,0xb6);
    DAT_0052a430 = 0x100;
    uVar4 = GetDeviceCaps(DAT_0052adb8,0x26);
    if ((uVar4 & 0x100) != 0) {
      FUN_00429ca4(extraout_EAX);
    }
    ReleaseDC(DAT_005371b4,DAT_0052adb8);
    piVar9 = extraout_EAX;
  }
  DAT_0052adb8 = (HDC)uVar1;
  if (hMem != (HGLOBAL)0x0) {
    GlobalUnlock(hMem);
    FUN_004a865f(hMem);
  }
  if (piVar9 != (int *)0x0) {
    DAT_00527710 = FUN_0042999c(DAT_0052a430,piVar9,2,0);
  }
  _DAT_0052a43c = DAT_00527710;
  FUN_00428c88(DAT_00527710,&DAT_0052a434,&DAT_0052a438);
  return;
}


