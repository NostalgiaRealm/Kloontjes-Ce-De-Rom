
/* ==== FUN_1000b580 @ 1000b580 ==== 
 * signature: undefined __stdcall FUN_1000b580(undefined4 param_1, undefined4 param_2, LPSTGMEDIUM param_3)
 * body: 1000b580-1000b664
 */

void FUN_1000b580(undefined4 param_1,undefined4 param_2,LPSTGMEDIUM param_3)

{
  DWORD DVar1;
  HBITMAP pHVar2;
  IUnknown *This;
  CHAR local_104 [260];
  
  DVar1 = param_3->tymed;
  if (DVar1 == 2) {
    if (param_3->pUnkForRelease == (IUnknown *)0x0) {
      if ((param_3->u).lpszFileName == (LPCWSTR)0x0) {
        local_104[0] = '\0';
      }
      else {
        FUN_1000bde0((param_3->u).lpszFileName,0x104,local_104);
      }
      FUN_1000b570(param_1,param_2,param_3);
      if (local_104[0] != '\0') {
        FUN_10007af0(local_104);
      }
    }
    else {
      FUN_1000b570(param_1,param_2,param_3);
    }
  }
  else if ((DVar1 == 0x10000) || (DVar1 == 0x20000)) {
    pHVar2 = (param_3->u).hBitmap;
    if (pHVar2 != (HBITMAP)0x0) {
      (**(code **)(pHVar2->unused + 8))(pHVar2);
    }
    This = param_3->pUnkForRelease;
    if (This != (IUnknown *)0x0) {
      (*This->lpVtbl->Release)(This);
    }
  }
  else {
    FUN_1000b570(param_1,param_2,param_3);
  }
  param_3->tymed = 0;
  (param_3->u).hBitmap = (HBITMAP)0x0;
  param_3->pUnkForRelease = (IUnknown *)0x0;
  return;
}


