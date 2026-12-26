
/* ==== FUN_1002a3e0 @ 1002a3e0 ==== 
 * signature: undefined4 __cdecl FUN_1002a3e0(undefined4 param_1)
 * body: 1002a3e0-1002a46b
 */

undefined4 __cdecl FUN_1002a3e0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_100352dc);
  if (sVar1 < (uint)((int)DAT_100352d8 + (4 - (int)DAT_100352dc))) {
    sVar1 = __msize(DAT_100352dc);
    pvVar2 = _realloc(DAT_100352dc,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_100352d8 = (undefined4 *)
                   (((int)DAT_100352d8 - (int)DAT_100352dc & 0xfffffffcU) + (int)pvVar2);
    DAT_100352dc = pvVar2;
  }
  *DAT_100352d8 = param_1;
  DAT_100352d8 = DAT_100352d8 + 1;
  FID_conflict___lockexit();
  return param_1;
}


