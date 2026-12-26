
/* ==== FUN_004089a9 @ 004089a9 ==== 
 * signature: undefined __stdcall FUN_004089a9(int param_1)
 * body: 004089a9-004089e4
 */

void FUN_004089a9(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    if (puVar1[2] == 0) {
      iVar3 = FUN_0044cb15(piVar2,*puVar1,puVar1[1]);
    }
    else {
      iVar3 = FUN_0044cb33(piVar2,*puVar1,puVar1[1]);
    }
    if (iVar3 != -0x7ffbf830) goto LAB_004089de;
  }
  iVar3 = -0x7ffbf82b;
LAB_004089de:
  *(int *)(param_1 + 0x1c) = iVar3;
  return;
}


