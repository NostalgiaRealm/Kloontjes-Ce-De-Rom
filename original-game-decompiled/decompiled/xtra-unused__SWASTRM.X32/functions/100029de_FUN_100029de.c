
/* ==== FUN_100029de @ 100029de ==== 
 * signature: int __stdcall FUN_100029de(int * param_1, double * param_2)
 * body: 100029de-10002a64
 */

int FUN_100029de(int *param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  uint uStack_c;
  int local_8;
  
  iVar2 = 0;
  if (param_2 != (double *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x100))(param_1,&uStack_c,&local_8);
    if (iVar1 == 0) {
      if (local_8 == 0) {
        if (uStack_c == 0) {
          *(undefined4 *)param_2 = 0;
          *(undefined4 *)((int)param_2 + 4) = 0;
        }
        else {
          *param_2 = ((double)uStack_c / ((double)param_1[0x43c] / (double)param_1[0x43d])) * 0.1;
        }
      }
      else {
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)((int)param_2 + 4) = 0x40590000;
      }
    }
    else {
      (**(code **)(*param_1 + 0x98))(param_1,iVar1);
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


