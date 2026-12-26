
/* ==== FUN_004c646e @ 004c646e ==== 
 * signature: undefined __stdcall FUN_004c646e(LPCSTR param_1)
 * body: 004c646e-004c64b5
 */

void FUN_004c646e(LPCSTR param_1)

{
  int iVar1;
  undefined2 local_84;
  CHAR local_82 [126];
  
  if (DAT_0052a2c8 != 0) {
    lstrcpyA(local_82,param_1);
    iVar1 = lstrlenA(param_1);
    local_84 = (short)iVar1;
    Escape(DAT_0052adb8,0x25,0,(LPCSTR)&local_84,(LPVOID)0x0);
  }
  return;
}


