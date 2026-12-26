
/* ==== FUN_004e1f24 @ 004e1f24 ==== 
 * signature: int __fastcall FUN_004e1f24(int * param_1)
 * body: 004e1f24-004e1fea
 */

int __fastcall FUN_004e1f24(int *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined3 extraout_var;
  
  piVar1 = param_1 + 0x18;
  if (*piVar1 == 0) {
    ResumeThread(*(HANDLE *)((int)param_1 + 0xa2));
    *piVar1 = 1;
  }
  piVar2 = param_1 + 0x19;
  if (*piVar2 == 0) {
    if (*param_1 == 0) {
      SuspendThread(*(HANDLE *)((int)param_1 + 0xa2));
      *piVar1 = 0;
      return 0;
    }
    FUN_004e205b((int)param_1);
    if (param_1[0x1a] == 0) {
      FUN_004e20d8(param_1);
    }
    else {
      param_1[0x1a] = 0;
    }
    piVar1 = param_1 + 0x16;
    FUN_004e2682((void *)*piVar1);
    FUN_004e2093(param_1,(undefined4 *)*piVar1,*(undefined4 *)((int)param_1 + 0xd2));
    *(undefined4 *)((int)param_1 + 0xea) = 1;
    if ((*(int *)(*piVar1 + 0x34) == 0) &&
       (bVar3 = FUN_004e2682((void *)param_1[0x17]), CONCAT31(extraout_var,bVar3) != 0)) {
      FUN_004e2093(param_1,(undefined4 *)param_1[0x17],*(undefined4 *)((int)param_1 + 0xd6));
      *(undefined4 *)((int)param_1 + 0xee) = 1;
    }
    FUN_004e1f07(param_1,1);
    *piVar2 = 1;
  }
  return *piVar2;
}


