
/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: undefined4 __stdcall FUN_10003b10(undefined4 * param_1, int param_2)
 * body: 10003b10-10003d00
 */

undefined4 FUN_10003b10(undefined4 *param_1,int param_2)

{
  short sVar1;
  HDC hdc;
  HMODULE hModule;
  FARPROC pFVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  short local_23e;
  undefined4 local_23c;
  int local_238;
  double local_234;
  undefined1 local_22c [4];
  char local_228 [20];
  CHAR local_214 [240];
  undefined1 auStack_124 [16];
  undefined4 local_114 [69];
  
  local_23c = CONCAT22(2,(short)local_23c);
  puVar5 = local_114;
  for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  hdc = GetDC((HWND)0x0);
  iVar4 = GetDeviceCaps(hdc,0x58);
  sVar1 = (short)iVar4;
  ReleaseDC((HWND)0x0,hdc);
  if (param_2 != 0) {
    param_1[5] = sVar1 + -1;
  }
  FUN_10003900(local_214,s_ebbmp9_flt_1000f7f4);
  iVar4 = FUN_10003a90((int)param_1,(short)param_2,sVar1,(undefined2 *)((int)&local_23c + 2),
                       &local_23e,(short *)&local_23c);
  if (iVar4 == 0) {
    uVar3 = 0x80045208;
    *param_1 = 0;
  }
  else {
    __itoa(local_23c._2_2_ + 600,local_228,10);
    WritePrivateProfileStringA(s_Standard_Options_1000f7d4,s_Size_Mode_1000f7e8,local_228,local_214)
    ;
    if (local_23c._2_2_ == 3) {
      local_238 = (int)local_23e;
      local_234 = (double)(int)sVar1;
      __gcvt((double)local_238 / local_234,6,local_228);
      WritePrivateProfileStringA(s_Standard_Options_1000f7d4,s_Width_1000f7cc,local_228,local_214);
      local_238 = (int)(short)local_23c;
      __gcvt((double)local_238 / local_234,6,local_228);
      WritePrivateProfileStringA(s_Standard_Options_1000f7d4,s_Height_1000f7c4,local_228,local_214);
    }
    iVar4 = FUN_10003800(0x10);
    hModule = FUN_10003830(iVar4);
    if (hModule == (HMODULE)0x0) {
      uVar3 = 0x800412c2;
    }
    else {
      pFVar2 = GetProcAddress(hModule,(LPCSTR)0x1);
      if (pFVar2 == (FARPROC)0x0) {
        uVar3 = 0x800412c2;
      }
      else {
        iVar4 = (*pFVar2)(2,&DAT_1000f780,local_22c,0);
        if ((short)iVar4 == 4) {
          pFVar2 = GetProcAddress(hModule,(LPCSTR)0x2);
          if (pFVar2 == (FARPROC)0x0) {
            uVar3 = 0x800412c2;
          }
          else {
            iVar4 = (*pFVar2)(auStack_124,param_1,local_23c);
            uVar3 = FUN_100036e0((short)iVar4);
          }
        }
        else {
          uVar3 = 0x800412c2;
        }
      }
    }
  }
  return uVar3;
}


