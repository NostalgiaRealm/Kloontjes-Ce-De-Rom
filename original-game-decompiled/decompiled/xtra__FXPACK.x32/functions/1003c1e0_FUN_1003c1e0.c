
/* ==== FUN_1003c1e0 @ 1003c1e0 ==== 
 * signature: undefined4 __cdecl FUN_1003c1e0(undefined4 param_1, undefined4 param_2)
 * body: 1003c1e0-1003c26b
 */

undefined4 __cdecl FUN_1003c1e0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_100382d0();
  uVar1 = FUN_1003d830(DAT_10046cb8);
  if (uVar1 < (uint)((int)DAT_10046cb4 + (4 - (int)DAT_10046cb8))) {
    iVar2 = FUN_1003d830(DAT_10046cb8);
    pvVar3 = FUN_1003d7c0(DAT_10046cb8,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_100382e0();
      return 0;
    }
    DAT_10046cb4 = (undefined4 *)
                   (((int)DAT_10046cb4 - (int)DAT_10046cb8 & 0xfffffffcU) + (int)pvVar3);
    DAT_10046cb8 = pvVar3;
  }
  *DAT_10046cb4 = param_2;
  DAT_10046cb4 = DAT_10046cb4 + 1;
  FUN_100382e0();
  return param_2;
}


