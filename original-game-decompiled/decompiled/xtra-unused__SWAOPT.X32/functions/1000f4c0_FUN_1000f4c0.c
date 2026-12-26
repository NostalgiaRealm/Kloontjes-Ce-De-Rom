
/* ==== FUN_1000f4c0 @ 1000f4c0 ==== 
 * signature: undefined4 __cdecl FUN_1000f4c0(undefined4 param_1, undefined4 param_2)
 * body: 1000f4c0-1000f54b
 */

undefined4 __cdecl FUN_1000f4c0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_1000e340();
  uVar1 = FUN_10010bc0(DAT_1001bbcc);
  if (uVar1 < (uint)((int)DAT_1001bbc8 + (4 - (int)DAT_1001bbcc))) {
    iVar2 = FUN_10010bc0(DAT_1001bbcc);
    pvVar3 = FUN_10010b50(DAT_1001bbcc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_1000e350();
      return 0;
    }
    DAT_1001bbc8 = (undefined4 *)
                   (((int)DAT_1001bbc8 - (int)DAT_1001bbcc & 0xfffffffcU) + (int)pvVar3);
    DAT_1001bbcc = pvVar3;
  }
  *DAT_1001bbc8 = param_2;
  DAT_1001bbc8 = DAT_1001bbc8 + 1;
  FUN_1000e350();
  return param_2;
}


