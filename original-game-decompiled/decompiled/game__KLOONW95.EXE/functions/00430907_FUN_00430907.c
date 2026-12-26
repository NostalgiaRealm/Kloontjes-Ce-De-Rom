
/* ==== FUN_00430907 @ 00430907 ==== 
 * signature: undefined __stdcall FUN_00430907(undefined * param_1, int * param_2, char * param_3, LPCSTR param_4, uint param_5, ushort param_6)
 * body: 00430907-00431052
 */

void FUN_00430907(undefined *param_1,int *param_2,char *param_3,LPCSTR param_4,uint param_5,
                 ushort param_6)

{
  short sVar1;
  uint uVar2;
  byte bVar3;
  HWND hWnd;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  LONG LVar7;
  uint uVar8;
  WPARAM wParam;
  int X;
  undefined2 uVar9;
  code *dwNewLong;
  short *psVar10;
  DWORD dwStyle;
  int iVar11;
  uint uVar12;
  int Y;
  LPCSTR lpWindowName;
  byte local_228 [256];
  byte local_128;
  byte local_127 [255];
  tagRECT local_28;
  uint local_14;
  WPARAM local_10;
  HWND local_c;
  undefined4 local_8;
  
  local_14 = param_5 & 0x10000000;
  if (param_4 == (LPCSTR)0x0) {
    local_128 = 0;
  }
  else {
    FUN_004dfb83(param_4,&local_128);
  }
  if (*(short *)(param_1 + 0x4a) < 10) {
    local_10 = DAT_00527140;
    uVar9 = DAT_00527144;
  }
  else {
    local_10 = DAT_00527130;
    uVar9 = DAT_00527134;
  }
  local_8 = CONCAT22(uVar9,(undefined2)local_8);
  uVar12 = (uint)param_6;
  local_c = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  hWnd = GetDlgItem(local_c,uVar12);
  if (hWnd != (HWND)0x0) {
    GetWindowRect(hWnd,&local_28);
    MapWindowPoints((HWND)0x0,local_c,(LPPOINT)&local_28,2);
    *(undefined2 *)(param_2 + 1) = (undefined2)local_28.top;
    *(undefined2 *)((int)param_2 + 6) = (undefined2)local_28.left;
    *(undefined2 *)(param_2 + 2) = (undefined2)local_28.bottom;
    *(undefined2 *)((int)param_2 + 10) = (undefined2)local_28.right;
  }
  DAT_00527778 = param_6;
  bVar3 = *(byte *)(param_2 + 3) & 0x7f;
  if (bVar3 < 5) {
    if (bVar3 == 4) {
      psVar10 = (short *)(param_1 + 0xa8);
      if ((*psVar10 == 0) && (param_6 == 1)) {
        *psVar10 = 1;
      }
      local_8 = (uint)(short)param_2[1];
      local_10 = (int)(short)param_2[2] - local_8;
      if ((local_10 != 1) &&
         ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6) != 1)) {
        if ((param_6 == 1) && (*psVar10 == 0)) {
          *psVar10 = 1;
        }
        if (*param_2 != 0) {
          return;
        }
        piVar6 = FUN_0042a861((int *)0x0,param_1,(short *)(param_2 + 1),&local_128,
                              '\x01' - (local_14 == 0),0,0,0,0,uVar12,hWnd);
        *param_2 = (int)piVar6;
        return;
      }
      if (hWnd == (HWND)0x0) {
        hWnd = CreateWindowExA(0,s_static_00527938,&DAT_00527088,local_14 | 0x40000004,
                               (int)*(short *)((int)param_2 + 6),local_8,
                               ((int)*(short *)((int)param_2 + 10) -
                               (int)*(short *)((int)param_2 + 6)) + 1,local_10 + 1,local_c,
                               (HMENU)(uint)param_6,DAT_005373f8,(LPVOID)0x0);
      }
      LVar7 = GetWindowLongA(hWnd,-4);
      if (LVar7 != DAT_005370c0) {
        DAT_005370c0 = SetWindowLongA(hWnd,-4,0x43f607);
      }
      *param_2 = (int)hWnd;
      return;
    }
    if ((*(byte *)(param_2 + 3) & 0x7f) != 0) {
      return;
    }
    *param_2 = 0;
    if (param_3 == (char *)0x0) {
      param_5 = param_5 | 0x800000b;
      param_3 = s_Button_00527928;
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0x200,param_3,(LPCSTR)0x0,param_5 | 0x40000000,
                             (int)*(short *)((int)param_2 + 6),(int)(short)param_2[1],
                             ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6)
                             ) + 1,((int)(short)param_2[2] - (int)(short)param_2[1]) + 1,local_c,
                             (HMENU)(uint)param_6,DAT_005373f8,(LPVOID)0x0);
    }
    iVar4 = lstrcmpiA(param_3,s_ListBox_00527910);
    if (iVar4 == 0) {
      pcVar5 = (code *)GetWindowLongA(hWnd,-4);
      if (pcVar5 != FUN_0043f85e) {
        DAT_005370c4 = SetWindowLongA(hWnd,-4,0x43f85e);
      }
      SendMessageA(hWnd,0x30,local_10,0);
      return;
    }
    pcVar5 = (code *)GetWindowLongA(hWnd,-4);
    dwNewLong = FUN_0043f6b7;
    goto LAB_00431037;
  }
  if (bVar3 < 0x11) {
    if (bVar3 != 0x10) {
      if (bVar3 == 5) {
        if (*param_2 != 0) {
          return;
        }
        piVar6 = FUN_0042a861((int *)0x0,param_1,(short *)(param_2 + 1),&local_128,
                              '\x01' - (local_14 == 0),0,0,1,1,uVar12,hWnd);
        *param_2 = (int)piVar6;
        return;
      }
      if (bVar3 == 6) {
        if (*param_2 != 0) {
          return;
        }
        piVar6 = FUN_0042a861((int *)0x0,param_1,(short *)(param_2 + 1),&local_128,
                              '\x01' - (local_14 == 0),0,0,1,2,uVar12,hWnd);
        *param_2 = (int)piVar6;
        return;
      }
      if (bVar3 == 7) {
        if (*param_2 != 0) {
          return;
        }
        piVar6 = FUN_0042ad71(*(short *)((int)param_2 + 0xe),param_1,(short *)(param_2 + 1),hWnd);
        if ((piVar6 != (int *)0x0) && (*(int *)(*piVar6 + 0x18) == 0)) {
          *(undefined1 *)(param_2 + 3) = 4;
        }
        *param_2 = (int)piVar6;
        return;
      }
      if (bVar3 != 8) {
        return;
      }
      local_8 = FUN_0042a6d0(&local_128,(char *)local_228);
      local_128 = FUN_0042f1d8(local_127,local_228,param_6,1);
      uVar8 = FUN_004a76e2(local_127,local_228,(ushort)local_128);
      uVar2 = local_8 & 1;
      uVar12 = 2;
      local_228[uVar8 & 0xffff] = 0;
      if (uVar2 == 0) {
        uVar12 = (uint)((local_8 & 2) == 2);
      }
      if (param_3 == (char *)0x0) {
        param_3 = s_Static_00527918;
      }
      if (hWnd == (HWND)0x0) {
        hWnd = CreateWindowExA(0,param_3,(LPCSTR)local_228,uVar12 | param_5 | 0x40000000,
                               (int)*(short *)((int)param_2 + 6),(int)(short)param_2[1],
                               ((int)*(short *)((int)param_2 + 10) -
                               (int)*(short *)((int)param_2 + 6)) + 1,
                               ((int)(short)param_2[2] - (int)(short)param_2[1]) + 1,local_c,
                               (HMENU)(uint)param_6,DAT_005373f8,(LPVOID)0x0);
      }
      else {
        SetWindowTextA(hWnd,(LPCSTR)local_228);
      }
      LVar7 = GetWindowLongA(hWnd,-4);
      if (LVar7 != DAT_005370c0) {
        DAT_005370c0 = SetWindowLongA(hWnd,-4,0x43f607);
      }
      if ((uint *)*param_2 != (uint *)0x0) {
        FUN_004a7e3a((uint *)*param_2);
      }
      wParam = local_10;
      if ((local_8 & 4) != 0) {
        wParam = DAT_00527140;
      }
      SendMessageA(hWnd,0x30,wParam,0);
      *param_2 = (int)hWnd;
      return;
    }
LAB_00430dd0:
    if (*(int *)(param_1 + 0xa0) == 0) {
      piVar6 = FUN_004ed2a9(param_2 + 1,param_2 + 1,hWnd);
      *(int **)(param_1 + 0xa0) = piVar6;
    }
    uVar12 = FUN_004a76e2((byte *)((int)param_2 + 0xe),local_228,
                          (ushort)*(byte *)((int)param_2 + 0xd));
    iVar4 = (int)local_8._2_2_;
    sVar1 = (short)param_2[1];
    local_228[uVar12 & 0xffff] = 0;
    if (iVar4 * 2 + 8 < (int)(short)((short)param_2[2] - sVar1)) {
      dwStyle = param_5 | 0x40801044;
    }
    else {
      dwStyle = param_5 | 0x40800080;
    }
    if (hWnd == (HWND)0x0) {
      hWnd = CreateWindowExA(0x200,&DAT_00527930,(LPCSTR)local_228,dwStyle,
                             (int)*(short *)((int)param_2 + 6),(int)sVar1,
                             ((int)*(short *)((int)param_2 + 10) - (int)*(short *)((int)param_2 + 6)
                             ) + 1,(int)(short)param_2[2] - (int)sVar1,local_c,(HMENU)(uint)param_6,
                             DAT_005373f8,(LPVOID)0x0);
    }
    pcVar5 = (code *)GetWindowLongA(hWnd,-4);
    if (pcVar5 != FUN_0043f7ea) {
      DAT_005370d0 = SetWindowLongA(hWnd,-4,0x43f7ea);
    }
    if ((uint *)*param_2 != (uint *)0x0) {
      FUN_004a7e3a((uint *)*param_2);
    }
    *param_2 = (int)hWnd;
    SendMessageA(hWnd,0x30,local_10,0);
    return;
  }
  if (bVar3 == 0x20) {
    sVar1 = *(short *)((int)param_2 + 0xe);
    if (*param_2 == 0) {
      piVar6 = FUN_00429228(sVar1);
      *param_2 = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        iVar4 = FUN_0042e995(0x49434f4e,sVar1);
        *param_2 = iVar4;
      }
    }
    if (param_3 == (char *)0x0) {
      param_5 = param_5 | 0x800000b;
      param_3 = s_Button_00527928;
    }
    if (hWnd == (HWND)0x0) {
      Y = (int)(short)param_2[1];
      iVar11 = (short)param_2[2] - Y;
      X = (int)*(short *)((int)param_2 + 6);
      iVar4 = *(short *)((int)param_2 + 10) - X;
      lpWindowName = (LPCSTR)0x0;
LAB_0043101f:
      hWnd = CreateWindowExA(0,param_3,lpWindowName,param_5 | 0x48000000,X,Y,iVar4 + 1,iVar11 + 1,
                             local_c,(HMENU)(uint)param_6,DAT_005373f8,(LPVOID)0x0);
    }
  }
  else {
    if (bVar3 != 0x40) {
      if (bVar3 != 0x90) {
        return;
      }
      goto LAB_00430dd0;
    }
    if (*param_2 == 0) {
      iVar4 = FUN_0042e995(0x50494354,*(short *)((int)param_2 + 0xe));
      *param_2 = iVar4;
    }
    sVar1 = *(short *)((int)param_2 + 6);
    X = (int)sVar1;
    if (*(short *)((int)param_2 + 10) - X < 3) {
      uVar12 = 7;
      if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
        *(short *)((int)param_2 + 10) = sVar1;
      }
      else {
        *(short *)((int)param_2 + 10) = sVar1 + 1;
      }
    }
    else {
      sVar1 = (short)param_2[1];
      if ((int)(short)param_2[2] - (int)sVar1 < 3) {
        uVar12 = 7;
        if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95))))
        {
          *(short *)(param_2 + 2) = sVar1;
        }
        else {
          *(short *)(param_2 + 2) = sVar1 + 1;
        }
      }
      else {
        uVar12 = 0xb;
      }
    }
    if (hWnd == (HWND)0x0) {
      Y = (int)(short)param_2[1];
      iVar11 = (short)param_2[2] - Y;
      param_5 = uVar12 | local_14;
      iVar4 = *(short *)((int)param_2 + 10) - X;
      lpWindowName = &DAT_00527088;
      param_3 = s_button_005277c0;
      goto LAB_0043101f;
    }
  }
  pcVar5 = (code *)GetWindowLongA(hWnd,-4);
  dwNewLong = FUN_0043f65f;
LAB_00431037:
  if (pcVar5 != dwNewLong) {
    DAT_005370cc = SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  }
  return;
}


