
/* ==== FUN_0042839b @ 0042839b ==== 
 * signature: undefined4 __stdcall FUN_0042839b(undefined4 * param_1, undefined4 * param_2)
 * body: 0042839b-004283f1
 */

undefined4 FUN_0042839b(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  piVar1 = (int *)FUN_004b57db(0x1a);
  if (piVar1 == (int *)0x0) {
    *param_1 = 0;
    uVar2 = 0x80040002;
    *param_2 = 0;
  }
  else {
    puVar3 = FUN_004282ff();
    *piVar1 = (int)puVar3;
    piVar1[2] = 0;
    piVar1[4] = 0;
    piVar1[3] = 0;
    piVar1[5] = 0;
    *(undefined1 *)(piVar1 + 6) = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
    *param_1 = piVar1;
    uVar2 = 0;
    *param_2 = piVar1 + 2;
  }
  return uVar2;
}


