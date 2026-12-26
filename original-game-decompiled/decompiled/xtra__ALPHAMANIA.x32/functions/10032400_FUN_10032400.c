
/* ==== FUN_10032400 @ 10032400 ==== 
 * signature: undefined4 __cdecl FUN_10032400(undefined4 param_1, undefined4 param_2)
 * body: 10032400-1003248b
 */

undefined4 __cdecl FUN_10032400(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_1002b140();
  uVar1 = FUN_10032650(DAT_10038ab8);
  if (uVar1 < (uint)((int)DAT_10038ab4 + (4 - (int)DAT_10038ab8))) {
    iVar2 = FUN_10032650(DAT_10038ab8);
    pvVar3 = FUN_100325e0(DAT_10038ab8,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_1002b150();
      return 0;
    }
    DAT_10038ab4 = (undefined4 *)
                   (((int)DAT_10038ab4 - (int)DAT_10038ab8 & 0xfffffffcU) + (int)pvVar3);
    DAT_10038ab8 = pvVar3;
  }
  *DAT_10038ab4 = param_2;
  DAT_10038ab4 = DAT_10038ab4 + 1;
  FUN_1002b150();
  return param_2;
}


