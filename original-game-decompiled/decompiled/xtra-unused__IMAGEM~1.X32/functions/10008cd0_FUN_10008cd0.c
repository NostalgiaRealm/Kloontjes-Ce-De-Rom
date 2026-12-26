
/* ==== FUN_10008cd0 @ 10008cd0 ==== 
 * signature: undefined4 __cdecl FUN_10008cd0(undefined4 param_1)
 * body: 10008cd0-10008d5b
 */

undefined4 __cdecl FUN_10008cd0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_10012dac);
  if (sVar1 < (uint)((int)DAT_10012da8 + (4 - (int)DAT_10012dac))) {
    sVar1 = __msize(DAT_10012dac);
    pvVar2 = _realloc(DAT_10012dac,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_10012da8 = (undefined4 *)
                   (((int)DAT_10012da8 - (int)DAT_10012dac & 0xfffffffcU) + (int)pvVar2);
    DAT_10012dac = pvVar2;
  }
  *DAT_10012da8 = param_1;
  DAT_10012da8 = DAT_10012da8 + 1;
  FID_conflict___lockexit();
  return param_1;
}


