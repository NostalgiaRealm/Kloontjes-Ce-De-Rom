
/* ==== FUN_1000716b @ 1000716b ==== 
 * signature: int __stdcall FUN_1000716b(int param_1, int * param_2)
 * body: 1000716b-10007205
 */

int FUN_1000716b(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    local_8 = -0x7ffbffff;
    iVar3 = local_8;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,&local_c);
    if (iVar3 == 0) {
      iVar3 = 0;
      do {
        if (local_c <= iVar3) break;
        iVar4 = (**(code **)(*param_2 + 0x10))(param_2,iVar3,local_1c);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_1000260d(local_1c,&DAT_100173f8);
        if (iVar4 != 0) {
          bVar2 = true;
        }
        iVar3 = iVar3 + 1;
      } while (!bVar2);
      if (bVar2) {
        piVar1 = *(int **)(param_1 + 0xc);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)(param_1 + 0xc) = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar3 = local_8;
      }
      else {
        local_8 = -0x7ffbed3d;
        iVar3 = local_8;
      }
    }
  }
  local_8 = iVar3;
  return local_8;
}


