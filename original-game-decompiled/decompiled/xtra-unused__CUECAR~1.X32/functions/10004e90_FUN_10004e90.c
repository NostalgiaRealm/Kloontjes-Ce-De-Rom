
/* ==== FUN_10004e90 @ 10004e90 ==== 
 * signature: undefined4 __cdecl FUN_10004e90(undefined4 param_1)
 * body: 10004e90-10004f1b
 */

undefined4 __cdecl FUN_10004e90(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_100054e0();
  uVar1 = FUN_100053a0(DAT_1001e4bc);
  if (uVar1 < (uint)((int)DAT_1001e4b8 + (4 - (int)DAT_1001e4bc))) {
    iVar2 = FUN_100053a0(DAT_1001e4bc);
    pvVar3 = FUN_10006c90(DAT_1001e4bc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_100054f0();
      return 0;
    }
    DAT_1001e4b8 = (undefined4 *)
                   (((int)DAT_1001e4b8 - (int)DAT_1001e4bc & 0xfffffffcU) + (int)pvVar3);
    DAT_1001e4bc = pvVar3;
  }
  *DAT_1001e4b8 = param_1;
  DAT_1001e4b8 = DAT_1001e4b8 + 1;
  FUN_100054f0();
  return param_1;
}


