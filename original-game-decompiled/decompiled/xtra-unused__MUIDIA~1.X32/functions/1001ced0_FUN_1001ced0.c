
/* ==== FUN_1001ced0 @ 1001ced0 ==== 
 * signature: undefined4 __cdecl FUN_1001ced0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001ced0-1001cf48
 */

undefined4 __cdecl FUN_1001ced0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_1001def0(DAT_1002d1ec);
  if (uVar1 < (uint)((int)DAT_1002d1e8 + (4 - (int)DAT_1002d1ec))) {
    iVar2 = FUN_1001def0(DAT_1002d1ec);
    pvVar3 = FUN_1001de80(DAT_1002d1ec,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_1002d1e8 = (undefined4 *)
                   (((int)DAT_1002d1e8 - (int)DAT_1002d1ec & 0xfffffffcU) + (int)pvVar3);
    DAT_1002d1ec = pvVar3;
  }
  *DAT_1002d1e8 = param_3;
  DAT_1002d1e8 = DAT_1002d1e8 + 1;
  return param_3;
}


