
/* ==== FUN_004d2215 @ 004d2215 ==== 
 * signature: undefined4 __stdcall FUN_004d2215(void)
 * body: 004d2215-004d23fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d2215(void)

{
  undefined1 uVar1;
  bool bVar2;
  HDC hdc;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  short *psVar5;
  uint *puVar6;
  short sVar7;
  undefined4 uVar8;
  ushort local_2;
  
  uVar8 = 0;
  hdc = GetDC(DAT_005371b4);
  uVar1 = FUN_004ddb04(hdc,&local_2);
  DAT_00536734 = (undefined2)CONCAT31(extraout_var,uVar1);
  DAT_0052a3d4 = (DAT_005270fc & 0x10) >> 4;
  if ((local_2 & 0x100) == 0) {
    DAT_0052ac74 = 0;
  }
  else {
    iVar3 = GetDeviceCaps(hdc,0x68);
    DAT_0052ac74 = (short)iVar3;
    if (0x100 < (short)iVar3) {
      DAT_0052ac74 = 0x100;
    }
  }
  FUN_00428b8b();
  sVar7 = 0;
  DAT_0052a3f4 = FUN_004a851e(2,0x1e0);
  if (DAT_0052a3f4 != (HGLOBAL)0x0) {
    DAT_0052a3f0 = GlobalLock(DAT_0052a3f4);
    DAT_0052a3f8 = 0x1e0;
    DAT_0052a3e8 = 0;
    DAT_0052a3e4 = 0;
    DAT_0052a3ec = 0;
    iVar3 = GetDeviceCaps(hdc,8);
    uVar4 = GetDeviceCaps(hdc,4);
    DAT_0052ac6c = (uint)(iVar3 * 1000) / uVar4;
    iVar3 = GetDeviceCaps(hdc,10);
    uVar4 = GetDeviceCaps(hdc,6);
    DAT_0052ac70 = (uint)(iVar3 * 1000) / uVar4;
    bVar2 = FUN_004d2188(&DAT_0052a7d0,&DAT_0052a7cc,0x400);
    if (CONCAT31(extraout_var_00,bVar2) != 0) {
      bVar2 = FUN_004d2188((undefined4 *)&DAT_0052a40c,&DAT_0052a410,0x200);
      if (CONCAT31(extraout_var_01,bVar2) != 0) {
        psVar5 = (short *)(DAT_0052a410 + 0x28);
        do {
          *psVar5 = sVar7;
          psVar5 = psVar5 + 1;
          sVar7 = sVar7 + 1;
        } while (sVar7 < 0x100);
        _DAT_0052a414 = 0;
        DAT_0052a418 = 0;
        DAT_0052a3d8 = (uint)((local_2 & 0x200) != 0);
        _DAT_0052a41c = 0;
        DAT_0052a420 = 0;
        FUN_004d1ea3();
        DAT_0052a3e0 = CreateCompatibleDC(hdc);
        if (DAT_0052a3e0 != (HDC)0x0) {
          uVar8 = 1;
          FUN_004b62d1(DAT_0052a3e0);
          FUN_004c8e3e();
          GdiSetBatchLimit(1);
          puVar6 = (uint *)FUN_004a7cef(0x78);
          if (puVar6 != (uint *)0x0) {
            FUN_004c1af3();
            FUN_004c2517((int *)puVar6);
            FUN_004c1b09();
            FUN_004a7e3a(puVar6);
          }
        }
      }
    }
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(DAT_005371b4,hdc);
  }
  return uVar8;
}


