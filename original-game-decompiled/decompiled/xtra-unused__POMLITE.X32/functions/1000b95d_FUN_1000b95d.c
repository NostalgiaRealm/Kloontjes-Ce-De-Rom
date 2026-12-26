
/* ==== FUN_1000b95d @ 1000b95d ==== 
 * signature: undefined4 __cdecl FUN_1000b95d(undefined4 param_1)
 * body: 1000b95d-1000b9e4
 */

undefined4 __cdecl FUN_1000b95d(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_1000de61();
  uVar1 = FUN_1000c335((int)DAT_10024914);
  if (uVar1 <= (uint)((int)DAT_10024910 - (int)DAT_10024914)) {
    iVar2 = FUN_1000c335((int)DAT_10024914);
    puVar3 = FUN_1000c5c6(DAT_10024914,iVar2 + 0x10);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_1000de6c();
      return 0;
    }
    DAT_10024910 = (undefined4 *)
                   (((int)DAT_10024910 - (int)DAT_10024914 & 0xfffffffcU) + (int)puVar3);
    DAT_10024914 = puVar3;
  }
  *DAT_10024910 = param_1;
  DAT_10024910 = DAT_10024910 + 1;
  FUN_1000de6c();
  return param_1;
}


