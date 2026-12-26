
/* ==== FUN_10013cc3 @ 10013cc3 ==== 
 * signature: undefined4 __cdecl FUN_10013cc3(int param_1)
 * body: 10013cc3-10013d27
 */

undefined4 __cdecl FUN_10013cc3(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar1 = param_1 + 0x1003U & 0xfffff000;
  iVar3 = 0;
  piVar4 = &DAT_1001a1a8;
  do {
    if (uVar1 <= (uint)(*piVar4 - piVar4[-1])) {
      uVar2 = FUN_10013dac(iVar3,uVar1);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar4[-2] == 0)) {
      iVar5 = iVar3;
    }
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + 1;
  } while (piVar4 < (int *)0x1001a4a8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10013d28(iVar5,uVar1);
  }
  return uVar2;
}


