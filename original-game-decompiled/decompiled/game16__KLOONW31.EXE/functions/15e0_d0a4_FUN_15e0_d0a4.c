
/* ==== FUN_15e0_d0a4 @ 15e0:d0a4 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_d0a4(char param_1, undefined4 param_2)
 * body: 15e0:d0a4-15e0:d0c2;15e0:d0c4-15e0:d10c
 */

undefined4 __stdcall16far FUN_15e0_d0a4(char param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  int in_DX;
  undefined4 uVar4;
  
  iVar2 = FUN_1010_0052(param_2);
  if (in_DX != 0 || iVar2 != 0) {
    cVar1 = FUN_1608_43da((int)*(char *)(iVar2 + 0xe));
    if ((cVar1 != '\0') && ((param_1 == '\0' || ((*(byte *)(iVar2 + 0xc) & 4) != 0)))) {
      uVar3 = FUN_10c0_0000(param_2);
      if (((char)uVar3 != '\0') && (*(long *)(iVar2 + 0x10) != 0)) {
        uVar4 = FUN_1090_053a((undefined4 *)(undefined4 *)*(undefined4 *)(iVar2 + 0x10),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
        return uVar4;
      }
    }
  }
  return 0;
}


