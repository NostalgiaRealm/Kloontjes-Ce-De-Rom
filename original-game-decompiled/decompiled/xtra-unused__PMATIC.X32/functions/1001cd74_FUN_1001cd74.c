
/* ==== FUN_1001cd74 @ 1001cd74 ==== 
 * signature: HANDLE __stdcall FUN_1001cd74(HWND param_1, UINT param_2, HDC param_3, HWND param_4)
 * body: 1001cd74-1001cde8
 */

HANDLE FUN_1001cd74(HWND param_1,UINT param_2,HDC param_3,HWND param_4)

{
  int iVar1;
  HANDLE pvVar2;
  
  if (((DAT_1002aec8 == (HANDLE)0x0) ||
      ((((param_2 != 0x135 && (param_2 != 0x136)) && (param_2 != 0x138)) &&
       ((param_2 != 0x137 && (param_2 != 0x134)))))) ||
     (iVar1 = FUN_1001e5cd(param_3,param_4,param_2 - 0x132,DAT_1002aec8,DAT_1002aecc),
     pvVar2 = DAT_1002aec8, iVar1 == 0)) {
    pvVar2 = (HANDLE)FUN_1001cb31(param_1,param_2,(WPARAM)param_3,param_4);
  }
  return pvVar2;
}


