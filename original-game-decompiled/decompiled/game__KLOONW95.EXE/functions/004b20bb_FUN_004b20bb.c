
/* ==== FUN_004b20bb @ 004b20bb ==== 
 * signature: undefined __stdcall FUN_004b20bb(uint param_1, LPSTR param_2, short param_3)
 * body: 004b20bb-004b210f
 */

void FUN_004b20bb(uint param_1,LPSTR param_2,short param_3)

{
  int iVar1;
  BOOL BVar2;
  
  lstrcpyA(param_2,s_MCI_Error__0052a128);
  iVar1 = lstrlenA(param_2);
  BVar2 = mciGetErrorStringA(param_1,param_2 + (short)iVar1,(int)param_3 - (int)(short)iVar1);
  if (BVar2 == 0) {
    wsprintfA(param_2,s_MCI_Error___d__d_0052a114,param_1 >> 0x10,param_1 & 0xffff);
  }
  return;
}


