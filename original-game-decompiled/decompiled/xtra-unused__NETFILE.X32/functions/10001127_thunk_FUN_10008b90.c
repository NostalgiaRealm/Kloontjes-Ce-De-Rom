
/* ==== thunk_FUN_10008b90 @ 10001127 ==== 
 * signature: int __stdcall thunk_FUN_10008b90(int * param_1)
 * body: 10001127-1000112b
 * thunk to: FUN_10008b90
 */

int thunk_FUN_10008b90(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char unaff_DI;
  int *piVar3;
  int *piVar4;
  int *in_stack_ffffffe4;
  
  iVar2 = 0;
  piVar3 = *(int **)(param_1[1] + 0x34);
  if (piVar3 == (int *)0x0) {
    in_stack_ffffffe4 = param_1;
    iVar2 = (**(code **)*param_1)(param_1,&DAT_100182b0,param_1[1] + 0x34);
    if ((iVar2 == 0) && (*(int *)(param_1[1] + 0x34) == 0)) {
      iVar2 = -0x7ffbfffe;
    }
  }
  else {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  if (*(int *)(param_1[1] + 0x34) != 0) {
    puVar1 = *(undefined4 **)(param_1[1] + 8);
    (**(code **)*puVar1)(puVar1,&DAT_100182c0,&stack0xfffffff0);
    if (in_stack_ffffffe4 != (int *)0x0) {
      if (unaff_DI == '\0') {
        (**(code **)(*in_stack_ffffffe4 + 0x10))
                  (in_stack_ffffffe4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018520);
        piVar3 = *(int **)(param_1[1] + 0x34);
        (**(code **)(iRam00000000 + 0x10))(0,piVar3,&DAT_10018540,0);
      }
      else {
        piVar4 = (int *)0x0;
        (**(code **)(*in_stack_ffffffe4 + 0xc))
                  (in_stack_ffffffe4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018520);
        piVar3 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(param_1[1] + 0x34),&DAT_10018540,0,0);
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar3 = *(int **)(param_1[1] + 0x34);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
    }
  }
  return iVar2;
}


