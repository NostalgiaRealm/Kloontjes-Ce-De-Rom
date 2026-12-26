
/* ==== FUN_004cc3df @ 004cc3df ==== 
 * signature: undefined4 __stdcall FUN_004cc3df(undefined4 param_1, undefined4 param_2)
 * body: 004cc3df-004cc412
 */

uint FUN_004cc3df(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(*(int *)*DAT_00537210 + 0xc);
  puVar2 = DAT_00537210;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (uint)puVar2 & 0xffffff00;
    }
    uVar3 = (**(code **)(*piVar1 + 4))(param_1,param_2);
    if ((char)uVar3 != '\0') break;
    puVar2 = (undefined4 *)*piVar1;
    piVar1 = (int *)*puVar2;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


