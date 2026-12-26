
/* ==== FUN_1000c2cd @ 1000c2cd ==== 
 * signature: undefined __cdecl FUN_1000c2cd(int param_1)
 * body: 1000c2cd-1000c334
 */

void __cdecl FUN_1000c2cd(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_1000e7a2();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_1002b7fc != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_1002b7ec + 4))) &&
        (DAT_1002b7fc <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_1002b7ec)) {
      PTR_DAT_1002b7ec = (undefined *)piVar1;
    }
  }
  return;
}


