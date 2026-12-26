
/* ==== FUN_005027a1 @ 005027a1 ==== 
 * signature: int __stdcall FUN_005027a1(int param_1, int * param_2)
 * body: 005027a1-0050287e
 */

int FUN_005027a1(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_c;
  
  piVar2 = (int *)(param_1 + 4);
  iVar3 = (**(code **)(*param_2 + 0x28))(param_2,*piVar2 + 0x24);
  if (iVar3 != 0) {
    *(undefined4 *)(*piVar2 + 0x24) = 10000;
  }
  iVar3 = *piVar2;
  piVar1 = *(int **)(iVar3 + 0xc);
  uVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,0x1c00);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  iVar3 = *piVar2;
  piVar1 = *(int **)(iVar3 + 0xc);
  uVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,0x2400);
  *(undefined4 *)(iVar3 + 0x2c) = uVar4;
  iVar5 = (**(code **)(**(int **)(*piVar2 + 0xc) + 0xc))(*(int **)(*piVar2 + 0xc),0x2e);
  *(int *)(*piVar2 + 0x30) = iVar5;
  iVar3 = *piVar2;
  if (((*(int *)(iVar3 + 0x28) == 0) || (*(int *)(iVar3 + 0x2c) == 0)) || (iVar5 == 0)) {
    local_c = -0x7ffbfffe;
  }
  else {
    local_c = FUN_00469840(*(int *)(iVar3 + 0x30));
    if (local_c == 0) {
      *(undefined4 *)(iVar5 + 4) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(*piVar2 + 0x2c);
      *(undefined4 *)(iVar5 + 0x10) = 0x2400;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined1 *)(*piVar2 + 0x34) = 0;
      *(undefined4 *)(*piVar2 + 0x36) = 0x2400;
    }
  }
  if (local_c != 0) {
    FUN_005029e2(param_1);
  }
  return local_c;
}


