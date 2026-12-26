
/* ==== FUN_10014807 @ 10014807 ==== 
 * signature: undefined __cdecl FUN_10014807(int param_1)
 * body: 10014807-1001486e
 */

void __cdecl FUN_10014807(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_10017868();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_10035bd4 != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_10035bc4 + 4))) &&
        (DAT_10035bd4 <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_10035bc4)) {
      PTR_DAT_10035bc4 = (undefined *)piVar1;
    }
  }
  return;
}


