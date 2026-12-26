
/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: undefined __cdecl FUN_10002710(int * param_1)
 * body: 10002710-1000277c
 */

void __cdecl FUN_10002710(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar3 = param_1;
  for (iVar2 = 0x6c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  *param_1 = iVar1;
  *(undefined1 *)(param_1 + 3) = 1;
  FUN_10005490(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  iVar1 = 4;
  piVar3 = param_1 + 0x2a;
  do {
    *piVar3 = 0;
    iVar1 = iVar1 + -1;
    piVar3[4] = 0;
    piVar3 = piVar3 + 1;
  } while (iVar1 != 0);
  FUN_10003940((int)param_1);
  FUN_10003110((int)param_1);
  param_1[4] = 200;
  return;
}


