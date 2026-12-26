
/* ==== FUN_1608_f72e @ 1608:f72e ==== 
 * signature: int __stdcall16far FUN_1608_f72e(int * param_1, int param_2)
 * body: 1608:f72e-1608:f748;1608:f74a-1608:f778;1608:f77a-1608:f792
 */

int __stdcall16far FUN_1608_f72e(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x5e)) {
    piVar1 = (int *)(*param_1 + 0x60);
    do {
      if ((*piVar1 <= param_2) && (param_2 < piVar1[1])) {
        return iVar2;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)*(undefined4 *)param_1 + 0x5e));
  }
  iVar2 = FUN_1608_f6ee((undefined4 *)(int *)param_1,param_1._2_2_);
  return iVar2;
}


