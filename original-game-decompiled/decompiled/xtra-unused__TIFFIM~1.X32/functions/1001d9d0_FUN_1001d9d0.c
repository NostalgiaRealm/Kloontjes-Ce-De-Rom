
/* ==== FUN_1001d9d0 @ 1001d9d0 ==== 
 * signature: undefined4 __cdecl FUN_1001d9d0(undefined4 param_1, undefined4 param_2)
 * body: 1001d9d0-1001da5b
 */

undefined4 __cdecl FUN_1001d9d0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_10016f00();
  uVar1 = FUN_1001f3b0(DAT_10033d7c);
  if (uVar1 < (uint)((int)DAT_10033d78 + (4 - (int)DAT_10033d7c))) {
    iVar2 = FUN_1001f3b0(DAT_10033d7c);
    pvVar3 = FUN_1001f340(DAT_10033d7c,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_10016f10();
      return 0;
    }
    DAT_10033d78 = (undefined4 *)
                   (((int)DAT_10033d78 - (int)DAT_10033d7c & 0xfffffffcU) + (int)pvVar3);
    DAT_10033d7c = pvVar3;
  }
  *DAT_10033d78 = param_2;
  DAT_10033d78 = DAT_10033d78 + 1;
  FUN_10016f10();
  return param_2;
}


