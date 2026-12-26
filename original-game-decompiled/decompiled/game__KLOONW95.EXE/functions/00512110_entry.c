
/* ==== entry @ 00512110 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00512110-00512254
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  uint uVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int iVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_005261b8;
  pcStack_10 = FUN_00512440;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0052bb58 = DVar2 >> 8 & 0xff;
  DAT_0052bb4c = DVar2 >> 0x10;
  _DAT_0052bb54 = DVar2 & 0xff;
  _DAT_0052bb50 = _DAT_0052bb54 * 0x100 + _DAT_0052bb58;
  FUN_00518e90();
  local_8 = 0;
  FUN_00515df0();
  ___initmbctable();
  DAT_00538564 = (byte *)GetCommandLineA();
  DAT_0052bc04 = FUN_00518cf0();
  if ((DAT_0052bc04 == (ushort *)0x0) || (DAT_00538564 == (byte *)0x0)) {
    FUN_005100c0(0xffffffff);
  }
  __setargv();
  FUN_00518990();
  __cinit(unaff_EDI);
  bVar1 = *DAT_00538564;
  pbVar6 = DAT_00538564;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_00538564 + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar7 = __ismbblead((uint)*pbVar6);
        if (iVar7 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_00512207;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_00512207:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar3 = 10;
  if ((local_74.dwFlags & 1) != 0) {
    uVar3 = local_74._48_4_ & 0xffff;
  }
  iVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_0040d078(pHVar4,iVar7,pbVar6,uVar3);
  FUN_005100c0(UVar5);
  FUN_0051227c();
  return;
}


