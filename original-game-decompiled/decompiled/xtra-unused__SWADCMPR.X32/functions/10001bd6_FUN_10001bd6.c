
/* ==== FUN_10001bd6 @ 10001bd6 ==== 
 * signature: int __stdcall FUN_10001bd6(int * param_1, undefined4 * param_2)
 * body: 10001bd6-10001c52
 */

int FUN_10001bd6(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100017cf(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10011038 = DAT_10011038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10001b49(this,&local_8);
      goto LAB_10001c27;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001c27:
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


