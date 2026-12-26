
/* ==== FUN_10013dd2 @ 10013dd2 ==== 
 * signature: undefined4 __cdecl FUN_10013dd2(undefined4 param_1)
 * body: 10013dd2-10013e59
 */

undefined4 __cdecl FUN_10013dd2(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_10016d5c();
  uVar1 = FUN_1001486f((int)DAT_1002d914);
  if (uVar1 <= (uint)((int)DAT_1002d910 - (int)DAT_1002d914)) {
    iVar2 = FUN_1001486f((int)DAT_1002d914);
    puVar3 = FUN_10014a26(DAT_1002d914,iVar2 + 0x10);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10016d67();
      return 0;
    }
    DAT_1002d910 = (undefined4 *)
                   (((int)DAT_1002d910 - (int)DAT_1002d914 & 0xfffffffcU) + (int)puVar3);
    DAT_1002d914 = puVar3;
  }
  *DAT_1002d910 = param_1;
  DAT_1002d910 = DAT_1002d910 + 1;
  FUN_10016d67();
  return param_1;
}


