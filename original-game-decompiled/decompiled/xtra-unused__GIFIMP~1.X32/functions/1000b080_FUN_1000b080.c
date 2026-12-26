
/* ==== FUN_1000b080 @ 1000b080 ==== 
 * signature: undefined4 __cdecl FUN_1000b080(undefined4 param_1)
 * body: 1000b080-1000b0f8
 */

undefined4 __cdecl FUN_1000b080(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_1000c9c0(DAT_10011478);
  if (uVar1 < (uint)((int)DAT_10011474 + (4 - (int)DAT_10011478))) {
    iVar2 = FUN_1000c9c0(DAT_10011478);
    pvVar3 = FUN_1000c890(DAT_10011478,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_10011474 = (undefined4 *)
                   (((int)DAT_10011474 - (int)DAT_10011478 & 0xfffffffcU) + (int)pvVar3);
    DAT_10011478 = pvVar3;
  }
  *DAT_10011474 = param_1;
  DAT_10011474 = DAT_10011474 + 1;
  return param_1;
}


