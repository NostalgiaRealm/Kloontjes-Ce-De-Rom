
/* ==== thunk_FUN_10006000 @ 100010c3 ==== 
 * signature: undefined __stdcall thunk_FUN_10006000(undefined4 param_1, int * param_2)
 * body: 100010c3-100010c7
 * thunk to: FUN_10006000
 */

void thunk_FUN_10006000(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(int *)(iVar1 + 0x100c) == 3) {
      piVar2 = *(int **)(iVar1 + 0x1020);
      thunk_FUN_10005e10(param_1,param_2,piVar3);
      piVar3 = piVar2;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x1020);
    }
  }
  return;
}


