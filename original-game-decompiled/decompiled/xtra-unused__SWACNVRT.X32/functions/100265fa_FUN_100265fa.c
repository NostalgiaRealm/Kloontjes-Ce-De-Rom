
/* ==== FUN_100265fa @ 100265fa ==== 
 * signature: undefined4 __cdecl FUN_100265fa(int param_1)
 * body: 100265fa-1002665e
 */

undefined4 __cdecl FUN_100265fa(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = -1;
  uVar1 = param_1 + 0x1003U & 0xfffff000;
  iVar3 = 0;
  piVar5 = &DAT_10075968;
  do {
    if (uVar1 <= (uint)(*piVar5 - piVar5[-1])) {
      uVar2 = FUN_1002671d(iVar3,uVar1);
      return uVar2;
    }
    if ((iVar4 == -1) && (piVar5[-2] == 0)) {
      iVar4 = iVar3;
    }
    piVar5 = piVar5 + 3;
    iVar3 = iVar3 + 1;
  } while (piVar5 < &DAT_10075c68);
  if (iVar4 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10026678(iVar4,uVar1);
  }
  return uVar2;
}


