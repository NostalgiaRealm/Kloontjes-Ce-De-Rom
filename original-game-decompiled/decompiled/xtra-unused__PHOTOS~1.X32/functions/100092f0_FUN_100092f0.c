
/* ==== FUN_100092f0 @ 100092f0 ==== 
 * signature: undefined4 __cdecl FUN_100092f0(undefined4 param_1)
 * body: 100092f0-1000937b
 */

undefined4 __cdecl FUN_100092f0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1001166c);
  if (sVar1 < (uint)((int)DAT_10011668 + (4 - (int)DAT_1001166c))) {
    sVar1 = __msize(DAT_1001166c);
    pvVar2 = _realloc(DAT_1001166c,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_10011668 = (undefined4 *)
                   (((int)DAT_10011668 - (int)DAT_1001166c & 0xfffffffcU) + (int)pvVar2);
    DAT_1001166c = pvVar2;
  }
  *DAT_10011668 = param_1;
  DAT_10011668 = DAT_10011668 + 1;
  FID_conflict___lockexit();
  return param_1;
}


