
/* ==== FUN_0040ca7c @ 0040ca7c ==== 
 * signature: bool __stdcall FUN_0040ca7c(LPCSTR param_1, undefined4 param_2)
 * body: 0040ca7c-0040cead
 */

bool FUN_0040ca7c(LPCSTR param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  UINT UVar3;
  size_t sVar4;
  DWORD DVar5;
  char *lpClassName;
  LPCSTR lpWindowName;
  undefined4 *lpParam;
  char local_3a8 [256];
  CHAR local_2a8 [132];
  CHAR local_224 [128];
  byte local_1a4;
  CHAR local_1a3 [133];
  CHAR local_11e [130];
  _MEMORYSTATUS local_9c;
  CHAR local_7c [16];
  short local_6c [4];
  HINSTANCE local_64;
  HWND local_60;
  HWND local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  code *local_44;
  char *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  tagRECT local_14;
  
  local_9c.dwLength = 0x20;
  GlobalMemoryStatus(&local_9c);
  if ((int)(local_9c.dwAvailPageFile + local_9c.dwAvailPhys) < 3700000) {
    LoadStringA(DAT_005373f8,0x880,local_224,0x80);
    LoadStringA(DAT_005373f8,0xf,local_11e,0x80);
    __snprintf(local_3a8,0x100,local_11e,3);
    MessageBoxA((HWND)0x0,local_3a8,local_224,0);
  }
  else {
    iVar2 = FUN_0045e7d2();
    if (iVar2 == 0) {
      FUN_00458950(1,0x11,1);
      FUN_00500376(&local_14.left);
      DVar5 = 0x2ca0000;
      if ((DAT_0053350c & 8) == 0) {
        DVar5 = (-(uint)((DAT_00533508 & 2) == 0) & 0x800000) + 0x82000000;
      }
      DAT_005371b4 = CreateWindowExA(0,s_ASIMainWndClass_0052723c,param_1,DVar5,local_14.left,
                                     local_14.top,
                                     (int)(short)((short)local_14.right - (short)local_14.left),
                                     (int)(short)((short)local_14.bottom - (short)local_14.top),
                                     (HWND)0x0,(HMENU)0x0,DAT_005373f8,(LPVOID)0x0);
      if (DAT_005371b4 != (HWND)0x0) {
        GetClientRect(DAT_005371b4,&local_14);
        DAT_0052cfc4 = GetMenu(DAT_005371b4);
        if (DAT_0052cfc4 == (HMENU)0x0) {
          DAT_0052cfc4 = CreateMenu();
          SetMenu(DAT_005371b4,DAT_0052cfc4);
        }
        if ((DAT_005272e8 & 1) == 0) {
          lpParam = (undefined4 *)0x0;
          DVar5 = 0x46000000;
          lpWindowName = &DAT_00527088;
          lpClassName = s_ASIMainWndClass_0052723c;
        }
        else {
          lpParam = &local_1c;
          local_1c = 0;
          DVar5 = 0x46300000;
          lpWindowName = (LPCSTR)0x0;
          local_18 = 0;
          lpClassName = s_mdiclient_005272d4;
        }
        DAT_0053742c = CreateWindowExA(0,lpClassName,lpWindowName,DVar5,local_14.left,local_14.top,
                                       local_14.right,local_14.bottom,DAT_005371b4,(HMENU)0x0,
                                       DAT_005373f8,lpParam);
        if (DAT_0053742c != (HWND)0x0) {
          ShowWindow(DAT_0053742c,5);
          FUN_0040c87b();
          _memset(local_6c,0,0x50);
          _memset(local_2a8,0,0x104);
          FUN_0040cf71(local_2a8);
          UVar3 = GetPrivateProfileIntA(s_Memory_005272c0,s_SubAlloc_005272c8,1,local_2a8);
          if (UVar3 != 0) {
            DAT_005272e8 = DAT_005272e8 | 8;
          }
          UVar3 = GetPrivateProfileIntA(s_Memory_005272c0,s_MemDbg_005272b8,0,local_2a8);
          if (UVar3 != 0) {
            DAT_005272e8 = DAT_005272e8 | 4;
          }
          DAT_00527268 = GetPrivateProfileIntA
                                   (s_Graphics_00527298,s_DIBToScreenMethod_005272a4,0,local_2a8);
          local_6c[2] = 0;
          local_6c[3] = 0;
          local_64 = DAT_005373f8;
          local_60 = DAT_005371b4;
          local_5c = DAT_0053742c;
          local_58 = DAT_005272e8;
          local_54 = DAT_0053736c;
          local_50 = DAT_0052726c;
          local_4c = DAT_00527270;
          local_48 = FUN_0040c64a;
          local_44 = FUN_0040a5de;
          local_6c[0] = 0x50;
          local_6c[1] = 0x102;
          local_40 = FUN_0040a5d8();
          local_3c = DAT_0052d108;
          local_38 = 0;
          local_34 = &DAT_0052d008;
          local_30 = s_ASIMainWndClass_0052723c;
          local_2c = s_ASISubWndClass_0052722c;
          local_28 = s_ASISubMDIWndClass_00527218;
          local_24 = s_ASIPORT_RSR_0052720c;
          local_20 = s_DIRDIB_00527290;
          FUN_0040ba2c(local_6c);
          FUN_0040ae78(0x800,0x800,0xc220,0xc200);
          LoadStringA(DAT_005373f8,0x881,local_7c,0xe);
          FUN_0040bd90(&DAT_0052cf40,local_7c);
          FUN_0040bd90(local_1a3,(LPCSTR)0x0);
          sVar4 = _strlen(local_1a3);
          local_1a3[sVar4 & 0xffff] = '\0';
          sVar4 = _strlen(local_1a3);
          if ((ushort)sVar4 < 0x100) {
            sVar4 = _strlen(local_1a3);
            local_1a4 = (byte)sVar4;
          }
          else {
            local_1a4 = 0xff;
          }
          FUN_00436172(&local_1a4);
          FUN_004bee62();
          FUN_00458950(1,0xf,0x1000);
          FUN_00458907(0x40ceae);
          FUN_0045eb1a();
          bVar1 = FUN_0040aae0();
          FUN_0040cef0(param_2);
          UpdateWindow(DAT_005371b4);
          DAT_0052cf38 = SetClipboardViewer(DAT_005371b4);
          thunk_FUN_0046a2db();
          return bVar1;
        }
      }
    }
  }
  return false;
}


