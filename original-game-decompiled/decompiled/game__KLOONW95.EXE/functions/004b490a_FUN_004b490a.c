
/* ==== FUN_004b490a @ 004b490a ==== 
 * signature: uint __stdcall FUN_004b490a(int * param_1)
 * body: 004b490a-004b4950
 */

uint FUN_004b490a(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1);
  if (param_1[0xf] != 0) {
    FUN_004b52d3((int)param_1);
  }
  if (param_1[6] != -1) {
    FUN_004b5002((int)param_1);
  }
  FUN_004df097(*(int **)(param_1[1] + 0x1c),param_1 + 9);
  return (uVar1 == 0) - 1 & uVar1;
}


