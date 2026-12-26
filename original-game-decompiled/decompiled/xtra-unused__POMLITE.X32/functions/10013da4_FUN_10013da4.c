
/* ==== FUN_10013da4 @ 10013da4 ==== 
 * signature: HANDLE __stdcall FUN_10013da4(HWND param_1, UINT param_2, HDC param_3, HWND param_4)
 * body: 10013da4-10013e18
 */

HANDLE FUN_10013da4(HWND param_1,UINT param_2,HDC param_3,HWND param_4)

{
  int iVar1;
  HANDLE pvVar2;
  
  if (((DAT_10021ec0 == (HANDLE)0x0) ||
      ((((param_2 != 0x135 && (param_2 != 0x136)) && (param_2 != 0x138)) &&
       ((param_2 != 0x137 && (param_2 != 0x134)))))) ||
     (iVar1 = FUN_100155fd(param_3,param_4,param_2 - 0x132,DAT_10021ec0,DAT_10021ec4),
     pvVar2 = DAT_10021ec0, iVar1 == 0)) {
    pvVar2 = (HANDLE)FUN_10013b61(param_1,param_2,(WPARAM)param_3,param_4);
  }
  return pvVar2;
}


