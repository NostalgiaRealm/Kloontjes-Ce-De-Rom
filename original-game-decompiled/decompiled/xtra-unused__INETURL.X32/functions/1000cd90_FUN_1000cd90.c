
/* ==== FUN_1000cd90 @ 1000cd90 ==== 
 * signature: undefined4 __cdecl FUN_1000cd90(undefined4 param_1)
 * body: 1000cd90-1000ce1b
 */

undefined4 __cdecl FUN_1000cd90(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_10009d80();
  uVar1 = FUN_1000d4f0(DAT_100130a8);
  if (uVar1 < (uint)((int)DAT_100130a4 + (4 - (int)DAT_100130a8))) {
    iVar2 = FUN_1000d4f0(DAT_100130a8);
    pvVar3 = FUN_1000d480(DAT_100130a8,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_10009d90();
      return 0;
    }
    DAT_100130a4 = (undefined4 *)
                   (((int)DAT_100130a4 - (int)DAT_100130a8 & 0xfffffffcU) + (int)pvVar3);
    DAT_100130a8 = pvVar3;
  }
  *DAT_100130a4 = param_1;
  DAT_100130a4 = DAT_100130a4 + 1;
  FUN_10009d90();
  return param_1;
}


