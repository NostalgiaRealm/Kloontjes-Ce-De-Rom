
/* ==== FUN_004aa644 @ 004aa644 ==== 
 * signature: uint __stdcall FUN_004aa644(int * param_1, short param_2, short param_3, short param_4)
 * body: 004aa644-004aa833
 */

uint FUN_004aa644(int *param_1,short param_2,short param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  HMENU hMenu;
  undefined2 extraout_var_00;
  BOOL BVar6;
  undefined3 extraout_var;
  bool bVar7;
  undefined4 local_28 [4];
  RECT local_18;
  ushort local_6;
  
  if (((code *)PTR_FUN_0052a1c8 != FUN_004aa644) && (DAT_00529b54 == 0)) {
    DAT_00529b54 = 1;
    uVar4 = (*(code *)PTR_FUN_0052a1c8)(param_1,(int)param_2,(int)param_3,(int)param_4);
    DAT_00529b54 = 0;
    return uVar4;
  }
  DAT_00529b38 = 0;
  local_6 = 0;
  psVar1 = (short *)*param_1;
  iVar5 = FUN_004a8aee((int)psVar1);
  if (iVar5 != 0) {
    uVar4 = FUN_004aa386(param_1,param_2,param_3);
    return uVar4;
  }
  hMenu = CreatePopupMenu();
  sVar2 = FUN_004a91a2((int)param_1,*psVar1,1);
  FUN_004a92da(param_1,hMenu,CONCAT22(extraout_var_00,sVar2 << 8),1);
  FUN_004fd7e9();
  sVar2 = (1 - param_4) * DAT_00529b28;
  iVar5 = GetSystemMetrics(0);
  if ((short)iVar5 + -0x14 < (int)param_3 + (int)*(short *)(*param_1 + 2)) {
    iVar5 = ((int)(short)iVar5 - (int)*(short *)(*param_1 + 2)) + -0x1e;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    param_3 = (short)iVar5;
  }
  DAT_00529b30 = DAT_00529b30 + 1;
  local_18.left = DAT_00536f88._2_2_ + -5;
  local_18.top = (short)DAT_00536f88 + -5;
  local_18.right = DAT_00536f88._2_2_ + 5;
  local_18.bottom = (short)DAT_00536f88 + 5;
  BVar6 = TrackPopupMenu(hMenu,0,param_3 + 1,(short)(param_2 + sVar2) + 1,0,DAT_005371b4,&local_18);
  if (BVar6 != 0) {
    sVar2 = 0xf;
    do {
      if (DAT_00529b38 != 0) goto LAB_004aa7ae;
      FUN_00456d91(2,local_28,0);
      bVar7 = sVar2 != 0;
      sVar2 = sVar2 + -1;
    } while (bVar7);
    if (DAT_00529b38 != 0) {
LAB_004aa7ae:
      local_6 = DAT_00529b38 & 0xff;
      uVar3 = FUN_004a9282(DAT_00529b38);
      uVar4 = (uint)uVar3;
      if ((local_6 == 0xff) &&
         (bVar7 = FUN_004ab2c3(uVar3,(short *)&local_6), CONCAT31(extraout_var,bVar7) == 0)) {
        uVar4 = 0;
      }
      local_6 = local_6 + 1;
      goto LAB_004aa7ed;
    }
  }
  uVar4 = 0;
LAB_004aa7ed:
  DAT_00529b30 = DAT_00529b30 + -1;
  DestroyMenu(hMenu);
  FUN_0045799f();
  if (*DAT_00529b34 != 0) {
    *DAT_00529b34 = 0;
    local_6 = DAT_00529b34[0x17a];
  }
  return uVar4 << 0x10 | (uint)local_6;
}


