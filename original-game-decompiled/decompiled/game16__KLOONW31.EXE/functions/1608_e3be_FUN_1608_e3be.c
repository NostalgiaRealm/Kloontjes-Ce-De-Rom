
/* ==== FUN_1608_e3be @ 1608:e3be ==== 
 * signature: undefined __stdcall16far FUN_1608_e3be(long param_1)
 * body: 1608:e3be-1608:e3ec;1608:e3ee-1608:e402
 */

void __stdcall16far FUN_1608_e3be(long param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    piVar1 = (int *)0xe9b0;
    do {
      if ((*piVar1 == (int)param_1) && (piVar1[1] == param_1._2_2_)) {
        *(undefined2 *)(iVar2 * 6 + -0x164c) = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (piVar1 < (int *)0xe9c8);
  }
  return;
}


