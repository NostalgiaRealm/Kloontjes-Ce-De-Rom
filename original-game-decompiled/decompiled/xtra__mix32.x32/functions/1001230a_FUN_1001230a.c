
/* ==== FUN_1001230a @ 1001230a ==== 
 * signature: int __cdecl FUN_1001230a(uint param_1)
 * body: 1001230a-100123a1
 */

int __cdecl FUN_1001230a(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_10013bd3(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_10013cc3(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_10013bd3(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_10013bc8();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_100123a2(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_1001d0a4 = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


