
/* ==== FUN_15f8_323e @ 15f8:323e ==== 
 * signature: undefined __stdcall16far FUN_15f8_323e(char param_1)
 * body: 15f8:323e-15f8:32b4;15f8:32b6-15f8:32c2
 */

void __stdcall16far FUN_15f8_323e(char param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  
  FUN_1500_0100(param_1);
  piVar4 = (int *)*(undefined4 *)0xbcee;
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  *(byte *)(iVar1 + 0x26) = *(byte *)(iVar1 + 0x26) | 1;
  if (param_1 == '\0') {
    *(byte *)(iVar1 + 0x26) = *(byte *)(iVar1 + 0x26) & 0xbf;
    lVar3 = *(long *)(iVar1 + 0x1c);
    if ((((int)lVar3 != -1) || (*(int *)(iVar1 + 0x1e) != -1)) && (*(long *)(iVar1 + 0x18) != 0)) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
      FUN_15c8_f020(lVar3,*(undefined4 *)(iVar1 + 0x18));
      return;
    }
  }
  else {
    *(byte *)(iVar1 + 0x26) = *(byte *)(iVar1 + 0x26) | 0x40;
  }
  return;
}


