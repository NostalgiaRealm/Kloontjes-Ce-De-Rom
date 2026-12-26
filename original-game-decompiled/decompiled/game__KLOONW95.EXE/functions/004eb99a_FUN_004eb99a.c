
/* ==== FUN_004eb99a @ 004eb99a ==== 
 * signature: int __stdcall FUN_004eb99a(int * param_1, int param_2)
 * body: 004eb99a-004eba26
 */

int FUN_004eb99a(int *param_1,int param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = -1;
  if (param_1 != (int *)0x0) {
    iVar1 = param_2;
    if (param_2 < 0) {
      iVar1 = 0;
      param_2 = -1;
    }
    iVar1 = FUN_004ec101(param_1,iVar1,&local_8);
    if (iVar1 != 0) {
      iVar1 = param_2 + 1;
      FUN_004eba27(param_1,local_8,&local_c,&local_10);
      if (iVar1 <= local_10) goto LAB_004eba0e;
      local_8 = local_8 + 1;
    }
    iVar1 = -1;
    if (local_8 < *(int *)(*param_1 + 4)) {
      FUN_004eba27(param_1,local_8,&local_c,&local_10);
      iVar1 = local_c;
    }
  }
LAB_004eba0e:
  if (-1 < iVar1) {
    FUN_004ec2c3(param_1,iVar1,local_8);
  }
  return iVar1;
}


