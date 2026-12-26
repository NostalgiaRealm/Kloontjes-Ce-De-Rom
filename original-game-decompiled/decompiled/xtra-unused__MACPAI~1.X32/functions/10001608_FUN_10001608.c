
/* ==== FUN_10001608 @ 10001608 ==== 
 * signature: int __stdcall FUN_10001608(int * param_1, undefined4 * param_2)
 * body: 10001608-10001684
 */

int FUN_10001608(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10001041(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10005034 = DAT_10005034 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000157b(this,&local_8);
      goto LAB_10001659;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001659:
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


