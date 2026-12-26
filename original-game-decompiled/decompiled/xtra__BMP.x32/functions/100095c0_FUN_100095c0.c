
/* ==== FUN_100095c0 @ 100095c0 ==== 
 * signature: undefined4 __cdecl FUN_100095c0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100095c0-10009638
 */

undefined4 __cdecl FUN_100095c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_100098e0(DAT_1000b89c);
  if (uVar1 < (uint)((int)DAT_1000b898 + (4 - (int)DAT_1000b89c))) {
    iVar2 = FUN_100098e0(DAT_1000b89c);
    pvVar3 = FUN_10009870(DAT_1000b89c,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_1000b898 = (undefined4 *)
                   (((int)DAT_1000b898 - (int)DAT_1000b89c & 0xfffffffcU) + (int)pvVar3);
    DAT_1000b89c = pvVar3;
  }
  *DAT_1000b898 = param_3;
  DAT_1000b898 = DAT_1000b898 + 1;
  return param_3;
}


