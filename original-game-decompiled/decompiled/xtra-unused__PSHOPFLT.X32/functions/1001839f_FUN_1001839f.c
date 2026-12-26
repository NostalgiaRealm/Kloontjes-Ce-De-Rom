
/* ==== FUN_1001839f @ 1001839f ==== 
 * signature: undefined __cdecl FUN_1001839f(int param_1)
 * body: 1001839f-10018406
 */

void __cdecl FUN_1001839f(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_1001973d();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_1001ef2c != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_1001ef1c + 4))) &&
        (DAT_1001ef2c <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_1001ef1c)) {
      PTR_DAT_1001ef1c = (undefined *)piVar1;
    }
  }
  return;
}


