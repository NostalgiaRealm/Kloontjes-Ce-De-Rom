
/* ==== FUN_1002911a @ 1002911a ==== 
 * signature: undefined __stdcall FUN_1002911a(void)
 * body: 1002911a-10029575
 */

void FUN_1002911a(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int xRight;
  undefined3 extraout_var;
  uint uVar7;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_134 [80];
  undefined **local_e4 [7];
  HWND local_c8;
  void *local_a0 [2];
  int local_98;
  uint local_94;
  tagRECT local_7c;
  int local_6c;
  HDC local_68;
  HDC local_64;
  undefined4 local_60;
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  DOCINFOA local_44;
  LPCSTR local_2c [3];
  int local_20;
  code *local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100295b4;
  *unaff_FS_OFFSET = &local_10;
  FUN_10029618((int *)local_a0);
  local_8 = 0;
  iVar2 = (**(code **)(*local_14 + 0xa0))(local_a0);
  if (iVar2 != 0) {
    FUN_1001baad(local_2c);
    local_8._0_1_ = 1;
    FUN_10020bce(&local_6c);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_10020c5a(&local_6c,*(void **)(*(int *)((int)local_a0[0] + 0x44) + 0x10));
    local_60 = 1;
    (**(code **)(*local_14 + 0xa4))(&local_6c,local_a0);
    SetAbortProc(local_68,FUN_10028fec);
    iVar2 = FUN_1001fbb2();
    iVar3 = 0;
    if (iVar2 != 0) {
      piVar4 = (int *)FUN_1001fbb2();
      iVar3 = (**(code **)(*piVar4 + 0x4c))();
    }
    EnableWindow(*(HWND *)(iVar3 + 0x1c),0);
    FUN_1001c14d(local_e4);
    local_8._0_1_ = 3;
    local_e4[0] = &PTR_FUN_10033410;
    FUN_1001c220(local_e4,&DAT_00007802,(int)local_14);
    DAT_1002aed0 = 0;
    local_8._0_1_ = 4;
    FUN_1001bab9(&local_44.lpszDatatype,(void *)(local_14[0xc] + 0x1c));
    local_8._0_1_ = 5;
    SetDlgItemTextA(local_c8,0xc9,local_44.lpszDatatype);
    puVar5 = FUN_1001a7bd(local_a0[0],local_50);
    local_8._0_1_ = 6;
    SetDlgItemTextA(local_c8,0xca,(LPCSTR)*puVar5);
    local_8._0_1_ = 5;
    FUN_1002957e();
    FUN_1001a83e(local_a0[0],local_5c);
    local_8._0_1_ = 7;
    FUN_10023c1b((int *)local_2c,0xf040);
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_10029576();
    SetDlgItemTextA(local_c8,0xcb,local_2c[0]);
    ShowWindow(local_c8,5);
    UpdateWindow(local_c8);
    if (0x1f < (int)local_44.fwType) {
      FUN_1001bdd2(&local_44.lpszDatatype,0x1f);
    }
    local_44.lpszDocName = local_44.lpszDatatype;
    local_44.cbSize = 0xc;
    local_44.lpszOutput = (LPCSTR)0x0;
    iVar2 = StartDocA(local_68,&local_44);
    if (iVar2 == -1) {
      iVar2 = FUN_1001fbb2();
      iVar3 = 0;
      if (iVar2 != 0) {
        piVar4 = (int *)FUN_1001fbb2();
        iVar3 = (**(code **)(*piVar4 + 0x4c))();
      }
      EnableWindow(*(HWND *)(iVar3 + 0x1c),1);
      (**(code **)(*local_14 + 0xac))(&local_6c,local_a0);
      FUN_1001d282((int)local_e4);
      FUN_10020c95(&local_6c);
      FUN_10022b59(0xf106,0,0xffffffff);
    }
    else {
      iVar2 = *(int *)((int)local_a0[0] + 0x44);
      uVar7 = (uint)*(ushort *)(iVar2 + 0x1c);
      uVar8 = (uint)*(ushort *)(iVar2 + 0x1a);
      if (*(ushort *)(iVar2 + 0x1a) < uVar7) {
        uVar8 = uVar7;
      }
      uVar6 = (uint)*(ushort *)(iVar2 + 0x1e);
      if (uVar6 < uVar8) {
        uVar8 = uVar6;
      }
      local_94 = (uint)*(ushort *)(iVar2 + 0x18);
      if (*(ushort *)(iVar2 + 0x18) < uVar7) {
        local_94 = uVar7;
      }
      if (uVar6 < local_94) {
        local_94 = uVar6;
      }
      iVar2 = (-(uint)(uVar8 < local_94) & 0xfffffffe) + 1;
      if (uVar8 == 0xffff) {
        uVar8 = 0xffff;
      }
      else {
        uVar8 = uVar8 + iVar2;
      }
      local_20 = 0;
      if (local_94 != uVar8) {
        local_18 = *local_14;
        local_1c = *(code **)(local_18 + 0x8c);
        do {
          (*local_1c)(&local_6c,local_a0);
          if (local_98 == 0) break;
          FUN_1001be33(local_2c,0xf043);
          wsprintfA(local_134,local_2c[0],local_94);
          SetDlgItemTextA(local_c8,0xcc,local_134);
          iVar3 = GetDeviceCaps(local_64,10);
          xRight = GetDeviceCaps(local_64,8);
          SetRect(&local_7c,0,0,xRight,iVar3);
          DPtoLP(local_64,(LPPOINT)&local_7c,2);
          iVar3 = StartPage(local_68);
          if (iVar3 < 0) {
LAB_10029503:
            local_20 = 1;
            break;
          }
          (**(code **)(local_18 + 0xa8))(&local_6c,local_a0);
          iVar3 = EndPage(local_68);
          if ((iVar3 < 0) || (bVar1 = FUN_10028fec(), CONCAT31(extraout_var,bVar1) == 0))
          goto LAB_10029503;
          local_94 = local_94 + iVar2;
        } while (local_94 != uVar8);
      }
      if (local_20 == 0) {
        EndDoc(local_68);
      }
      else {
        AbortDoc(local_68);
      }
      iVar2 = FUN_1001fbb2();
      iVar3 = 0;
      if (iVar2 != 0) {
        piVar4 = (int *)FUN_1001fbb2();
        iVar3 = (**(code **)(*piVar4 + 0x4c))();
      }
      EnableWindow(*(HWND *)(iVar3 + 0x1c),1);
      (**(code **)(*local_14 + 0xac))(&local_6c,local_a0);
      FUN_1001d282((int)local_e4);
      FUN_10020c95(&local_6c);
    }
    local_8._0_1_ = 4;
    FUN_10029586();
    local_8._0_1_ = 2;
    FUN_10029599();
    local_8._0_1_ = 1;
    FUN_100295a4();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_100295ac();
  }
  local_8 = 0xffffffff;
  FUN_100295be();
  *unaff_FS_OFFSET = local_10;
  return;
}


