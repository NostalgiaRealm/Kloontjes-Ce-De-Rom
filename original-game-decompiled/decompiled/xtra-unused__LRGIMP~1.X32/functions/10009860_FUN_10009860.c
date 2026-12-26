
/* ==== FUN_10009860 @ 10009860 ==== 
 * signature: undefined4 __cdecl FUN_10009860(undefined4 param_1)
 * body: 10009860-100098eb
 */

undefined4 __cdecl FUN_10009860(undefined4 param_1)

{
  size_t sVar1;
  undefined4 *puVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1000e4dc);
  if (sVar1 < (uint)((int)DAT_1000e4d8 + (4 - (int)DAT_1000e4dc))) {
    sVar1 = __msize(DAT_1000e4dc);
    puVar2 = FUN_10009d70(DAT_1000e4dc,sVar1 + 0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_1000e4d8 = (undefined4 *)
                   (((int)DAT_1000e4d8 - (int)DAT_1000e4dc & 0xfffffffcU) + (int)puVar2);
    DAT_1000e4dc = puVar2;
  }
  *DAT_1000e4d8 = param_1;
  DAT_1000e4d8 = DAT_1000e4d8 + 1;
  FID_conflict___lockexit();
  return param_1;
}


