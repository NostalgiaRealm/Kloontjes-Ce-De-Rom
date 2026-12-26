
/* ==== FUN_10005e90 @ 10005e90 ==== 
 * signature: int * __cdecl FUN_10005e90(SIZE_T param_1)
 * body: 10005e90-10005f2b
 */

int * __cdecl FUN_10005e90(SIZE_T param_1)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  int *local_8;
  
  pvVar1 = GlobalAlloc(0x40,0x15);
  local_8 = GlobalLock(pvVar1);
  if (local_8 != (int *)0x0) {
    pvVar1 = GlobalAlloc(0x40,param_1);
    pvVar2 = GlobalLock(pvVar1);
    *local_8 = (int)pvVar2;
    if (*local_8 == 0) {
      pvVar1 = GlobalHandle(local_8);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(local_8);
      GlobalFree(pvVar1);
      local_8 = (int *)0x0;
    }
    else {
      local_8[2] = param_1;
      *(undefined1 *)(local_8 + 5) = 0;
    }
  }
  return local_8;
}


