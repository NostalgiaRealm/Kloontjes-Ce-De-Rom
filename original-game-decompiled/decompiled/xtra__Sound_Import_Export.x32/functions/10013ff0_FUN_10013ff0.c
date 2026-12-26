
/* ==== FUN_10013ff0 @ 10013ff0 ==== 
 * signature: undefined4 __cdecl FUN_10013ff0(undefined4 param_1)
 * body: 10013ff0-1001407b
 */

undefined4 __cdecl FUN_10013ff0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1001caac);
  if (sVar1 < (uint)((int)DAT_1001caa8 + (4 - (int)DAT_1001caac))) {
    sVar1 = __msize(DAT_1001caac);
    pvVar2 = _realloc(DAT_1001caac,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_1001caa8 = (undefined4 *)
                   (((int)DAT_1001caa8 - (int)DAT_1001caac & 0xfffffffcU) + (int)pvVar2);
    DAT_1001caac = pvVar2;
  }
  *DAT_1001caa8 = param_1;
  DAT_1001caa8 = DAT_1001caa8 + 1;
  FID_conflict___lockexit();
  return param_1;
}


