
/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: int __stdcall FUN_10002400(int * param_1, int * param_2)
 * body: 10002400-10002582
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffeec : 0x10002463 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10002400(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puStack_120;
  undefined1 *puStack_11c;
  int in_stack_fffffeec;
  undefined1 local_10c [268];
  
  if (*param_2 == 2) {
    puStack_11c = local_10c;
    puStack_120 = &DAT_100081d0;
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      piVar3 = *(int **)(param_1[1] + 8);
      iVar1 = (**(code **)(*piVar3 + 0xc))();
      if (iVar1 == 0) {
        piVar4 = (int *)0xff;
        (**(code **)(*param_1 + 0x38))(param_1,param_2[1],0xff,&puStack_120);
        iVar1 = param_1[1];
        piVar2 = FUN_10002590(*(int **)(iVar1 + 8));
        *(int **)(iVar1 + 0x20) = piVar2;
        if (*(int *)(param_1[1] + 0x20) == 0) {
          (**(code **)(*piVar3 + 8))();
          (**(code **)(*piVar4 + 8))(piVar4);
          iVar1 = -0x7ffbfffa;
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3);
          piVar4 = (int *)0x2;
          *(undefined1 *)(param_1[1] + 0x24) = 1;
          piVar2 = *(int **)(param_1[1] + 0x20);
          iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,2);
          if (iVar1 == 0) {
            piVar4 = *(int **)(param_1[1] + 0x18);
            iVar1 = (**(code **)(*piVar4 + 0x38))(piVar4,piVar3,&DAT_100081d0);
            (**(code **)(*piVar2 + 8))(piVar2);
            piVar3 = *(int **)(param_1[1] + 0x20);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
              (**(code **)(**(int **)(param_1[1] + 0x20) + 8))(*(int **)(param_1[1] + 0x20));
              *(undefined4 *)(param_1[1] + 0x20) = 0;
              *(undefined1 *)(param_1[1] + 0x24) = 0;
            }
            else {
              (**(code **)(*piVar3 + 0x10))();
              (**(code **)(**(int **)(param_1[1] + 0x20) + 8))(*(int **)(param_1[1] + 0x20));
              *(undefined4 *)(param_1[1] + 0x20) = 0;
              *(undefined1 *)(param_1[1] + 0x24) = 0;
            }
          }
          else {
            piVar3 = *(int **)(param_1[1] + 0x20);
            (**(code **)(*piVar3 + 8))(piVar3);
            *(undefined4 *)(param_1[1] + 0x20) = 0;
            *(undefined1 *)(param_1[1] + 0x24) = 0;
            (**(code **)(*piVar4 + 8))(piVar4);
          }
        }
      }
      else {
        (**(code **)(in_stack_fffffeec + 8))(&stack0xfffffeec);
      }
    }
  }
  else {
    iVar1 = -0x7ffbffff;
  }
  return iVar1;
}


