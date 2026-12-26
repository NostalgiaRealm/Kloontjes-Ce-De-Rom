
/* ==== FUN_0043b24f @ 0043b24f ==== 
 * signature: undefined __stdcall FUN_0043b24f(int * param_1, short param_2)
 * body: 0043b24f-0043b2d9
 */

void FUN_0043b24f(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0043a4f1((int)param_1);
  if ((*(uint **)((int)param_1 + 0x551a) != (uint *)0x0) && (1 < param_2)) {
    FUN_004ecad3((int)param_1,*(uint **)((int)param_1 + 0x551a),param_2 + -1);
  }
  sVar1 = *(short *)((int)param_1 + 0x5f1a);
  while ((int)sVar1 < param_2 + -1) {
    FUN_0043b1d1(param_1);
    sVar1 = *(short *)((int)param_1 + 0x5f1a);
  }
  piVar3 = param_1 + 6;
  piVar4 = param_1 + 0x3ea;
  for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  piVar3 = param_1 + 0x3ea;
  piVar4 = param_1 + 0x7ce;
  for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(byte *)((int)param_1 + 0x2ee5) = *(byte *)((int)param_1 + 0x2ee5) & 0x3b;
  if (0 < param_2) {
    FUN_0043af92(param_1,0);
  }
  return;
}


