
/* ==== FUN_10003b34 @ 10003b34 ==== 
 * signature: int __stdcall FUN_10003b34(int * param_1, undefined4 * param_2)
 * body: 10003b34-10003bb0
 */

int FUN_10003b34(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_10003764(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_100180dc = DAT_100180dc + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10003bb9(this,&local_8);
      goto LAB_10003b85;
    }
  }
  piVar2 = (int *)0x0;
LAB_10003b85:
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


