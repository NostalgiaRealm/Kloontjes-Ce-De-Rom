
/* ==== FUN_10003ca4 @ 10003ca4 ==== 
 * signature: undefined4 __cdecl FUN_10003ca4(int param_1)
 * body: 10003ca4-10003d09
 */

undefined4 __cdecl FUN_10003ca4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar3 = param_1 + 0x1003U & 0xfffff000;
  iVar4 = 0;
  piVar1 = &DAT_100051e8;
  do {
    if (uVar3 <= (uint)(*piVar1 - piVar1[-1])) {
      uVar2 = FUN_10003dc8(iVar4,uVar3);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar1[-2] == 0)) {
      iVar5 = iVar4;
    }
    piVar1 = piVar1 + 3;
    iVar4 = iVar4 + 1;
  } while (piVar1 < &DAT_100054e8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10003d23(iVar5,uVar3);
  }
  return uVar2;
}


