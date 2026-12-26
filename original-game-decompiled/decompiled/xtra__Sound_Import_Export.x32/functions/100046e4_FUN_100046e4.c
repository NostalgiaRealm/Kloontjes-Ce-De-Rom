
/* ==== FUN_100046e4 @ 100046e4 ==== 
 * signature: int __stdcall FUN_100046e4(int * param_1, undefined4 * param_2)
 * body: 100046e4-10004760
 */

int FUN_100046e4(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x14,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004761(this,&local_8);
      goto LAB_10004735;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004735:
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}


