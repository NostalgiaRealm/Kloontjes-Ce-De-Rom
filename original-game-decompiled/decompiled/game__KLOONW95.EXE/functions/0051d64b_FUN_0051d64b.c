
/* ==== FUN_0051d64b @ 0051d64b ==== 
 * signature: int __stdcall FUN_0051d64b(void)
 * body: 0051d64b-0051d898
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0051d64b(void)

{
  bool bVar1;
  LSTATUS LVar2;
  int unaff_ESI;
  DWORD local_24 [4];
  ushort *local_14;
  int local_10;
  DWORD local_c;
  HKEY local_8;
  
  bVar1 = true;
  DAT_005359e8 = CoInitialize((LPVOID)0x0);
  if (DAT_005359e8 < 0) {
    MessageBoxA((HWND)0x0,s_Failed_to_load_COM_libraries_0052af14,s_Error_0052af34,0x2040);
    return unaff_ESI;
  }
  _DAT_005359ec =
       CoCreateInstance((IID *)&DAT_005258a0,(LPUNKNOWN)0x0,1,(IID *)&DAT_005258b0,&DAT_00535a0c);
  if ((-1 < _DAT_005359ec) && (DAT_00535a0c != (int *)0x0)) {
    _memset(local_24 + 1,0,0x14);
    local_24[1] = 0x14;
    local_14 = FUN_0050d300(0x12);
    if (local_14 != (ushort *)0x0) {
      *local_14 = 1;
      local_14[1] = 1;
      local_14[2] = 0x2b11;
      local_14[3] = 0;
      local_14[4] = 0x2b11;
      local_14[5] = 0;
      local_14[6] = 1;
      local_14[7] = 8;
      local_14[8] = 0;
      local_24[2] = 0xf;
      _DAT_005359ec = (**(code **)(*DAT_00535a0c + 0x14))(DAT_00535a0c,local_24 + 1,&local_8,0);
      if (-1 < _DAT_005359ec) {
        (**(code **)(local_8->unused + 8))(local_8);
        goto LAB_0051d768;
      }
      FUN_0050d410((uint)local_14);
    }
  }
  bVar1 = false;
LAB_0051d768:
  if (DAT_00535a0c != (int *)0x0) {
    (**(code **)(*DAT_00535a0c + 8))(DAT_00535a0c);
    DAT_00535a0c = (int *)0x0;
  }
  if ((DAT_005359e8 == 0) || (DAT_005359e8 == 1)) {
    CoUninitialize();
  }
  _DAT_005359ec = 0;
  if (bVar1) {
    local_8 = (HKEY)0x0;
    local_24[0] = 0;
    local_c = 4;
    LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,s_SOFTWARE_Intel_Realistic_Sound_E_0052aee4,0,0xf003f,
                          &local_8);
    if (LVar2 == 0) {
      LVar2 = RegQueryValueExA(local_8,s_Buffersize_0052aed8,(LPDWORD)0x0,local_24,(LPBYTE)&local_10
                               ,&local_c);
      if (LVar2 == 0) {
        _DAT_0052aea0 = 0x3c;
        DAT_0052aea4 = local_10;
        if (local_10 != 0x3c) {
          RegSetValueExA(local_8,s_Buffersize_0052aed8,0,4,&DAT_0052aea0,local_c);
        }
        LVar2 = RegQueryValueExA(local_8,&DAT_0052aed0,(LPDWORD)0x0,local_24,(LPBYTE)&local_10,
                                 &local_c);
        if ((LVar2 == 0) && (local_10 != 0)) {
          DAT_0052aea8 = 1;
        }
        else {
          DAT_0052aea8 = 0;
          local_c = 4;
          local_10 = 1;
          RegSetValueExA(local_8,&DAT_0052aed0,0,4,(BYTE *)&local_10,4);
        }
      }
      RegCloseKey(local_8);
    }
  }
  return unaff_ESI;
}


