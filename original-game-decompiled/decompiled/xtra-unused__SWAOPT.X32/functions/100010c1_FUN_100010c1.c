
/* ==== FUN_100010c1 @ 100010c1 ==== 
 * signature: int __stdcall FUN_100010c1(int * param_1, undefined4 * param_2)
 * body: 100010c1-10001140
 */

int FUN_100010c1(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10003764(0x1034,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100180dc = DAT_100180dc + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001149(this,&local_8);
      goto LAB_10001115;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001115:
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


