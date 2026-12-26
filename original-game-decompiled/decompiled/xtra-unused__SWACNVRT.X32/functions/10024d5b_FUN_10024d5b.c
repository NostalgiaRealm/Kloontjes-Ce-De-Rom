
/* ==== FUN_10024d5b @ 10024d5b ==== 
 * signature: undefined __cdecl FUN_10024d5b(int param_1)
 * body: 10024d5b-10024dc2
 */

void __cdecl FUN_10024d5b(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_100264c1();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_1008d184 != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_1008d174 + 4))) &&
        (DAT_1008d184 <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_1008d174)) {
      PTR_DAT_1008d174 = (undefined *)piVar1;
    }
  }
  return;
}


