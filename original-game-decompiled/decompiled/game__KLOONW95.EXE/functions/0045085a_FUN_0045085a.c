
/* ==== FUN_0045085a @ 0045085a ==== 
 * signature: int __stdcall FUN_0045085a(int param_1, byte param_2, int * param_3)
 * body: 0045085a-004508ec
 */

int FUN_0045085a(int param_1,byte param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_8;
  
  iVar2 = 0;
  local_8 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 == (int *)0x0) || ((param_2 & 5) == 0)) {
    if ((param_2 & 4) == 0) {
      ppiVar5 = &local_8;
      puVar4 = &DAT_00523d28;
      piVar3 = (int *)&DAT_00523ce8;
      piVar1 = (int *)FUN_0044eb11();
      iVar2 = FUN_00505750(piVar1,piVar3,puVar4,(int *)ppiVar5);
      if (iVar2 == 0) {
        piVar1 = (int *)(*(int *)(param_1 + 4) + 0x1c);
        if (*piVar1 == 0) {
          *piVar1 = (int)local_8;
          if (param_3 == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_8 + 4))(local_8);
        }
        if (param_3 != (int *)0x0) {
          *param_3 = (int)local_8;
        }
      }
    }
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = (int)piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return iVar2;
}


