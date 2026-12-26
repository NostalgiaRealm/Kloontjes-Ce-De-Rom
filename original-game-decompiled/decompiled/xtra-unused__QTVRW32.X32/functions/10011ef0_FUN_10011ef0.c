
/* ==== FUN_10011ef0 @ 10011ef0 ==== 
 * signature: undefined4 __cdecl FUN_10011ef0(undefined4 param_1)
 * body: 10011ef0-10011f7b
 */

undefined4 __cdecl FUN_10011ef0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1001cacc);
  if (sVar1 < (uint)((int)DAT_1001cac8 + (4 - (int)DAT_1001cacc))) {
    sVar1 = __msize(DAT_1001cacc);
    pvVar2 = _realloc(DAT_1001cacc,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_1001cac8 = (undefined4 *)
                   (((int)DAT_1001cac8 - (int)DAT_1001cacc & 0xfffffffcU) + (int)pvVar2);
    DAT_1001cacc = pvVar2;
  }
  *DAT_1001cac8 = param_1;
  DAT_1001cac8 = DAT_1001cac8 + 1;
  FID_conflict___lockexit();
  return param_1;
}


