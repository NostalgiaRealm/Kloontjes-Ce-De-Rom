
/* ==== FUN_00420ff6 @ 00420ff6 ==== 
 * signature: undefined __stdcall FUN_00420ff6(int * param_1)
 * body: 00420ff6-00421093
 */

void FUN_00420ff6(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)((int)param_1 + 10);
  FUN_00418056(param_1);
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  if (*(char *)((int)piVar1 + 0xe) == '\x0f') {
    *(undefined2 *)(piVar1 + 0xe) = 0;
  }
  *(int *)(*param_1 + 0x18) = piVar2[1];
  piVar1[8] = *piVar2;
  piVar1[5] = 0;
  FUN_00420f63(piVar1);
  FUN_004172e1(param_1[1],0xc);
  FUN_00449524(param_1[1]);
  FUN_0044c760(*(int **)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
  if ((piVar2[2] & 0x8000U) != 0) {
    iVar3 = FUN_0044c69c(*(int **)(*param_1 + 0x18),piVar2[2] & 3);
  }
  if (iVar3 == 0) {
    *(byte *)(*param_1 + 0xd) = *(byte *)(*param_1 + 0xd) | 8;
    piVar2[3] = 1;
  }
  else {
    piVar2[3] = 0;
  }
  return;
}


