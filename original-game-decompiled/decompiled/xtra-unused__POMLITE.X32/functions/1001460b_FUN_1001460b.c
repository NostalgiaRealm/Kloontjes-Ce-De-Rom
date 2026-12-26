
/* ==== FUN_1001460b @ 1001460b ==== 
 * signature: LPSTR __stdcall FUN_1001460b(UINT param_1, HCURSOR param_2, HBRUSH param_3, HICON param_4)
 * body: 1001460b-100146d1
 */

LPSTR FUN_1001460b(UINT param_1,HCURSOR param_2,HBRUSH param_3,HICON param_4)

{
  LPSTR lpClassName;
  LPVOID pvVar1;
  BOOL BVar2;
  int iVar3;
  tagWNDCLASSA local_28;
  
  pvVar1 = FUN_1001ead4();
  lpClassName = (LPSTR)((int)pvVar1 + 0x160);
  if (((param_2 == (HCURSOR)0x0) && (param_3 == (HBRUSH)0x0)) && (param_4 == (HICON)0x0)) {
    wsprintfA(lpClassName,s_Afx__x_1002a3d0,param_1);
  }
  else {
    wsprintfA(lpClassName,s_Afx__x__x__x__x_1002a3c0,param_1,param_2,param_3,param_4);
  }
  BVar2 = GetClassInfoA(DAT_10021e44,lpClassName,&local_28);
  if (BVar2 == 0) {
    local_28.style = param_1;
    local_28.lpfnWndProc = DefWindowProcA_exref;
    local_28.cbWndExtra = 0;
    local_28.cbClsExtra = 0;
    local_28.hInstance = DAT_10021e44;
    local_28.hIcon = param_4;
    local_28.hCursor = param_2;
    local_28.hbrBackground = param_3;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = lpClassName;
    iVar3 = FUN_100144fa(&local_28);
    if (iVar3 == 0) {
      FUN_10017b02();
    }
  }
  return lpClassName;
}


