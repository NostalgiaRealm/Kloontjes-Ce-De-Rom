
/* ==== FUN_00429b8f @ 00429b8f ==== 
 * signature: undefined __stdcall FUN_00429b8f(int param_1)
 * body: 00429b8f-00429bc6
 */

void FUN_00429b8f(int param_1)

{
  RGBQUAD *prgbq;
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + 2);
  prgbq = (RGBQUAD *)(param_1 + 4);
  FUN_00429b6b(*puVar1,(undefined1 *)prgbq);
  SetDIBColorTable(DAT_0052adb8,0,(uint)*puVar1,prgbq);
  FUN_00429b6b(*puVar1,(undefined1 *)prgbq);
  return;
}


