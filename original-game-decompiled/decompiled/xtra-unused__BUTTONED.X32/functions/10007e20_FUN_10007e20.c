
/* ==== FUN_10007e20 @ 10007e20 ==== 
 * signature: undefined4 __cdecl FUN_10007e20(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, int * param_5, int * param_6, char param_7, undefined4 param_8, undefined4 param_9, byte param_10, char param_11)
 * body: 10007e20-100085d4
 */

undefined4 __cdecl
FUN_10007e20(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,char param_7,undefined4 param_8,undefined4 param_9,byte param_10,
            char param_11)

{
  char cVar1;
  ushort uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  HGDIOBJ pvVar3;
  HBRUSH hbr;
  HGLOBAL hMem;
  int *piVar4;
  int iVar5;
  int *unaff_EBX;
  int *piVar6;
  int unaff_retaddr;
  undefined4 *puVar7;
  int *piStack_104;
  undefined1 *puVar8;
  HGLOBAL pvStack_f0;
  HDC local_ec;
  HBITMAP pHStack_e8;
  int local_e4;
  HGDIOBJ local_e0;
  int *piStack_dc;
  int iStack_d8;
  tagRECT tStack_d4;
  tagRECT tStack_c4;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  HPALETTE apHStack_b0 [2];
  uint local_a8;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  HGDIOBJ pvStack_7c;
  int iStack_78;
  int iStack_74;
  HGDIOBJ pvStack_64;
  int iStack_60;
  int iStack_5c;
  HGLOBAL pvStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_2c;
  HDC pHStack_28;
  undefined1 local_24 [12];
  int aiStack_18 [2];
  int *piStack_10;
  int *piStack_4;
  
  local_a8 = 0;
  local_e4 = 0;
  local_ec = (HGDIOBJ)0x0;
  local_e0 = (HGDIOBJ)0x0;
  if (param_11 == '\0') {
    piStack_104 = (int *)0x10007e53;
    cVar1 = FUN_10008c20((uint)param_10);
    piVar4 = (int *)CONCAT31(extraout_var,cVar1);
  }
  else {
    piStack_104 = (int *)0x10007e64;
    cVar1 = FUN_10008c20((uint)param_10);
    piVar4 = param_5;
    if ((int *)CONCAT31(extraout_var_00,cVar1) == param_5) {
      piStack_104 = (int *)0x10007e78;
      cVar1 = FUN_10008bc0((uint)param_10);
      piVar4 = (int *)CONCAT31(extraout_var_01,cVar1);
    }
  }
  puVar8 = local_24;
  piStack_104 = param_1;
  (**(code **)(*param_1 + 0x14))();
  if ((0 < iStack_2c) && (iStack_2c < 4)) {
    piVar6 = param_2 + 2;
    pvStack_f0 = (HGLOBAL)FUN_100094d0(piVar6,(int)piVar4);
    apHStack_b0[0] = (HPALETTE)FUN_10009540((int)piVar6,(int)piVar4);
    if (pvStack_f0 == (HGLOBAL)0x0) {
      FUN_1000c6e0(piVar6,(int)piVar4,(int *)&pvStack_f0,(int *)apHStack_b0);
    }
    if (param_7 == '\0') {
      if (pvStack_f0 == (HGLOBAL)0x0) {
        pHStack_e8 = CreateCompatibleBitmap
                               (pHStack_28,param_1[3] - param_1[1],param_1[2] - *param_1);
        local_ec = CreateCompatibleDC(pHStack_28);
        SetRect(&tStack_c4,0,0,param_1[3] - param_1[1],param_1[2] - *param_1);
        SetRect(&tStack_d4,param_1[1],*param_1,param_1[3],param_1[2]);
        pvVar3 = SelectObject(local_ec,pHStack_e8);
        hbr = GetStockObject(1);
        FillRect(local_ec,&tStack_c4,hbr);
        SelectObject(local_ec,pvVar3);
        hMem = FUN_100098c0(pHStack_e8,0,0,(HPALETTE)0x0);
      }
      else {
        tStack_d4.top = *param_1;
        tStack_d4.left = param_1[1];
        tStack_d4.bottom = param_1[2];
        tStack_d4.right = param_1[3];
        FUN_10009b50(pvStack_f0,&iStack_54);
        piVar4 = (int *)FUN_1000c7e0(aiStack_18,iStack_50,iStack_4c,&tStack_d4.left);
        iStack_98 = *piVar4;
        iStack_94 = piVar4[1];
        iStack_90 = piVar4[2];
        iStack_8c = piVar4[3];
        SetRect(&tStack_d4,iStack_98,iStack_94,iStack_90,iStack_8c);
        pHStack_e8 = CreateCompatibleBitmap
                               (pHStack_28,tStack_d4.right - tStack_d4.left,
                                tStack_d4.bottom - tStack_d4.top);
        local_ec = CreateCompatibleDC(pHStack_28);
        pvVar3 = SelectObject(local_ec,pHStack_e8);
        FUN_10009b50(pvStack_f0,&iStack_54);
        FUN_10009bd0(local_ec,0,0,tStack_d4.right - tStack_d4.left,tStack_d4.bottom - tStack_d4.top,
                     pvStack_f0,0,0,iStack_50,iStack_4c,0xcc0020);
        SelectObject(local_ec,pvVar3);
        hMem = FUN_100098c0(pHStack_e8,0,0,apHStack_b0[0]);
        SetRect(&tStack_c4,0,0,tStack_d4.right - tStack_d4.left,tStack_d4.bottom - tStack_d4.top);
      }
      piVar4 = GlobalLock(hMem);
      iStack_78 = 0;
      uStack_88 = 2;
      uStack_84 = 0;
      piStack_80 = piVar4;
      uVar2 = FUN_100098a0(piVar4);
      pvStack_7c = (HGDIOBJ)((uint)uVar2 + *piVar4 + (int)piVar4);
      puVar7 = &uStack_88;
      iVar5 = (**(code **)(*param_6 + 0x74))();
      if (iVar5 != 0) {
        puVar8 = (undefined1 *)0x0;
      }
      GlobalUnlock(hMem);
      uStack_b4 = 0;
      uStack_b3 = 0;
      uStack_b2 = 0;
      uStack_b1 = 1;
      apHStack_b0[0] = (HPALETTE)0x1ffffff;
      pvStack_f0 = (HGLOBAL)tStack_d4.right;
      local_ec = (HDC)tStack_d4.top;
      pHStack_e8 = (HBITMAP)tStack_c4.left;
      local_e4 = tStack_d4.bottom;
      local_a8 = local_a8 & 0xffffff00;
      if (((param_2 != (int *)0x0) && (piVar4 = (int *)*param_2, piVar4 != (int *)0x0)) &&
         (puVar8 != (undefined1 *)0x0)) {
        (**(code **)(*piVar4 + 0x1c))(piVar4,&tStack_c4.bottom,&tStack_c4.top);
        (**(code **)(*(int *)*param_2 + 0xc))
                  ((int *)*param_2,puVar7,&stack0xfffffef0,&stack0xffffff04);
      }
      pvStack_f0 = (HGLOBAL)tStack_d4.right;
      local_ec = (HDC)tStack_d4.top;
      pHStack_e8 = (HBITMAP)tStack_c4.left;
      local_e4 = tStack_d4.bottom;
      piStack_80 = piStack_dc;
      pvStack_7c = local_e0;
      iStack_78 = tStack_d4.left;
      iStack_74 = iStack_d8;
      (**(code **)(*piStack_10 + 0x1c))(piStack_10,&piStack_80,puVar8,&pvStack_f0,0,&uStack_b4,0);
      if (hMem != (HGLOBAL)0x0) {
        GlobalFree(hMem);
      }
    }
    else {
      if (pvStack_f0 == (HGLOBAL)0x0) {
        local_e0 = (HGDIOBJ)param_1[1];
        local_e4 = *param_1;
        iStack_d8 = param_1[3];
        piStack_dc = (int *)param_1[2];
      }
      else {
        tStack_c4.top = *param_1;
        tStack_c4.left = param_1[1];
        tStack_c4.bottom = param_1[2];
        tStack_c4.right = param_1[3];
        FUN_10009b50(pvStack_f0,&iStack_54);
        piVar4 = (int *)FUN_1000c7e0(aiStack_18,iStack_50,iStack_4c,&tStack_c4.left);
        iStack_98 = *piVar4;
        iStack_94 = piVar4[1];
        iStack_90 = piVar4[2];
        iStack_8c = piVar4[3];
        SetRect(&tStack_c4,iStack_98,iStack_94,iStack_90,iStack_8c);
        SetRect(&tStack_d4,0,0,iStack_50,iStack_4c);
        piVar4 = GlobalLock(pvStack_f0);
        uStack_88 = 2;
        iStack_78 = 0;
        uStack_84 = 0;
        piStack_80 = piVar4;
        uVar2 = FUN_100098a0(piVar4);
        pvStack_7c = (HGDIOBJ)((uint)uVar2 + *piVar4 + (int)piVar4);
        iVar5 = (**(code **)(*param_6 + 0x74))();
        if (iVar5 != 0) {
          unaff_EBX = (int *)0x0;
        }
        GlobalUnlock(pvStack_f0);
      }
      if ((unaff_retaddr != 0) && (unaff_EBX != (int *)0x0)) {
        local_e4 = tStack_c4.top;
        local_e0 = (HGDIOBJ)tStack_c4.left;
        piStack_dc = (int *)tStack_c4.bottom;
        iStack_d8 = tStack_c4.right;
        pvStack_64 = (HGDIOBJ)tStack_d4.top;
        iStack_60 = tStack_d4.left;
        iStack_5c = tStack_d4.bottom;
        pvStack_58 = (HGLOBAL)tStack_d4.right;
        (**(code **)(*piStack_4 + 0x1c))(piStack_4,&local_e4,unaff_EBX,&pvStack_64);
      }
      if ((param_5 != (int *)0x0) && ((int *)*param_5 != (int *)0x0)) {
        local_e4 = *param_1;
        local_e0 = (HGDIOBJ)param_1[1];
        piStack_dc = (int *)param_1[2];
        iStack_d8 = param_1[3];
        (**(code **)(*(int *)*param_5 + 0x1c))();
        iVar5 = (int)pHStack_e8 - (int)pvStack_f0;
        if ((tStack_c4.top <= iVar5) && (0 < iVar5)) {
          pvStack_f0 = (HGLOBAL)((int)pvStack_f0 + (iVar5 / 2 - tStack_c4.top / 2));
        }
        if (0 < local_e4 - (int)local_ec) {
          local_ec = (HDC)((int)local_ec + ((local_e4 - (int)local_ec) / 2 - tStack_c4.bottom / 2));
        }
        (**(code **)(*(int *)*param_5 + 0xc))((int *)*param_5,piStack_10,&piStack_104,&pvStack_f0);
      }
    }
    if (pHStack_e8 != (HGDIOBJ)0x0) {
      DeleteObject(pHStack_e8);
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))();
    }
    if (local_ec != (HGDIOBJ)0x0) {
      DeleteObject(local_ec);
    }
    if (param_6 != (int *)0x0) {
      (**(code **)(*param_6 + 8))();
    }
  }
  return 0;
}


