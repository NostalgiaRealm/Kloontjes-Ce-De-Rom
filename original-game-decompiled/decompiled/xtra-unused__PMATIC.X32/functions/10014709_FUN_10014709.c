
/* ==== FUN_10014709 @ 10014709 ==== 
 * signature: int __cdecl FUN_10014709(uint param_1)
 * body: 10014709-100147a0
 */

int __cdecl FUN_10014709(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_10017873(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_10017963(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_10017873(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_10017868();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_100147a1(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_10035bc4 = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


