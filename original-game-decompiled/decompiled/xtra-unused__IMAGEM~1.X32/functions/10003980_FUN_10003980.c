
/* ==== FUN_10003980 @ 10003980 ==== 
 * signature: undefined4 __thiscall FUN_10003980(void * this, int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003980-10003a8a
 */

undefined4 __thiscall FUN_10003980(void *this,int param_1,undefined4 param_2,undefined4 *param_3)

{
  HMODULE hModule;
  HDC hDC;
  FARPROC pFVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 local_106;
  FARPROC local_104;
  CHAR local_100 [256];
  
  uVar4 = 0;
  puVar5 = param_3;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  FUN_10003900(local_100,s_isgdi32_dll_1000f7b8);
  WritePrivateProfileStringA(s_CGI_GDI_1000f79c,s_Display_Status_1000f7a4,&DAT_1000f7b4,local_100);
  hModule = FUN_10003830(param_1);
  if (hModule != (HMODULE)0x0) {
    uVar4 = *(undefined4 *)(&DAT_1000f128 + param_1 * 0x110);
    hDC = GetDC((HWND)0x0);
    local_104 = GetProcAddress(hModule,(LPCSTR)0x2);
    if (*(int *)((int)this + 0x10) == 8) {
      local_106 = 3;
      pFVar1 = GetProcAddress(hModule,s_EscapeSetup_1000f784);
      (*pFVar1)(uVar4,0x16,2,&local_106,0,1);
    }
    iVar3 = (*local_104)(hDC,param_2,param_3,uVar4);
    uVar4 = FUN_100036e0((short)iVar3);
    ReleaseDC((HWND)0x0,hDC);
  }
  WritePrivateProfileStringA(s_CGI_GDI_1000f79c,s_Display_Status_1000f7a4,&DAT_1000f798,local_100);
  uVar2 = 0x800412c2;
  if (hModule != (HMODULE)0x0) {
    uVar2 = uVar4;
  }
  return uVar2;
}


