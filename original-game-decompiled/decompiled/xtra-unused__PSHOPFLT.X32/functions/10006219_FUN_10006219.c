
/* ==== FUN_10006219 @ 10006219 ==== 
 * signature: int * __cdecl FUN_10006219(void * param_1, SIZE_T param_2, undefined4 param_3)
 * body: 10006219-100064aa;100064b0-100064c6;100064db-100064e7
 */

int * __cdecl FUN_10006219(void *param_1,SIZE_T param_2,undefined4 param_3)

{
  void *_Dst;
  LPVOID pvVar1;
  HGLOBAL pvVar2;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_8;
  
  if ((param_1 == (void *)0x0) || (param_2 == 0)) {
    local_8 = (int *)0x0;
  }
  else {
    switch(param_3) {
    case 1:
      local_8 = GlobalAlloc(0x40,param_2);
      if (local_8 != (int *)0x0) {
        pvVar1 = GlobalLock(local_8);
        if (pvVar1 == (LPVOID)0x0) {
          GlobalFree(local_8);
          local_10 = (int *)0x0;
          local_8 = local_10;
        }
        else {
          FID_conflict__memcpy(pvVar1,param_1,param_2);
          GlobalUnlock(local_8);
        }
      }
      break;
    case 2:
      local_8 = FUN_10005e90(param_2);
      if (local_8 != (int *)0x0) {
        _Dst = (void *)FUN_10006042(local_8);
        if (_Dst == (void *)0x0) {
          FUN_10005fd0(local_8);
          local_8 = (int *)0x0;
        }
        else {
          FID_conflict__memcpy(_Dst,param_1,param_2);
          FUN_1000606f((int)local_8);
        }
      }
      break;
    case 3:
      pvVar2 = GlobalAlloc(0x40,0x400);
      local_8 = GlobalLock(pvVar2);
      if (local_8 != (int *)0x0) {
        pvVar2 = GlobalAlloc(0x40,param_2);
        pvVar1 = GlobalLock(pvVar2);
        if (pvVar1 == (LPVOID)0x0) {
          pvVar2 = GlobalHandle(local_8);
          GlobalUnlock(pvVar2);
          pvVar2 = GlobalHandle(local_8);
          GlobalFree(pvVar2);
          local_14 = (int *)0x0;
          local_8 = local_14;
        }
        else {
          *local_8 = (int)pvVar1;
          FID_conflict__memcpy(pvVar1,param_1,param_2);
        }
      }
      break;
    case 4:
      pvVar2 = GlobalAlloc(0x40,8);
      local_8 = GlobalLock(pvVar2);
      if (local_8 != (int *)0x0) {
        pvVar2 = GlobalAlloc(0x40,param_2);
        pvVar1 = GlobalLock(pvVar2);
        if (pvVar1 == (LPVOID)0x0) {
          pvVar2 = GlobalHandle(local_8);
          GlobalUnlock(pvVar2);
          pvVar2 = GlobalHandle(local_8);
          GlobalFree(pvVar2);
          local_18 = (int *)0x0;
          local_8 = local_18;
        }
        else {
          *local_8 = (int)pvVar1;
          local_8[1] = 0x464f544f;
          FID_conflict__memcpy(pvVar1,param_1,param_2);
        }
      }
      break;
    case 5:
      pvVar2 = GlobalAlloc(0x40,param_2);
      local_8 = GlobalLock(pvVar2);
      if (local_8 != (int *)0x0) {
        FID_conflict__memcpy(local_8,param_1,param_2);
      }
      break;
    default:
      local_8 = (int *)0x0;
    }
  }
  return local_8;
}


