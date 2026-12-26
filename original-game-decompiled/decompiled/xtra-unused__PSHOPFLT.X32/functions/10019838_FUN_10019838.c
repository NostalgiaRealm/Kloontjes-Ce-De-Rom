
/* ==== FUN_10019838 @ 10019838 ==== 
 * signature: undefined4 __cdecl FUN_10019838(int param_1)
 * body: 10019838-1001989c
 */

undefined4 __cdecl FUN_10019838(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar1 = param_1 + 0x1003U & 0xfffff000;
  iVar3 = 0;
  piVar4 = &DAT_1001c2b8;
  do {
    if (uVar1 <= (uint)(*piVar4 - piVar4[-1])) {
      uVar2 = FUN_10019921(iVar3,uVar1);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar4[-2] == 0)) {
      iVar5 = iVar3;
    }
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + 1;
  } while (piVar4 < &DAT_1001c5b8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_1001989d(iVar5,uVar1);
  }
  return uVar2;
}


