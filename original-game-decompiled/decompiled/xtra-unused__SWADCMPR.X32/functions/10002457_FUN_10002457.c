
/* ==== FUN_10002457 @ 10002457 ==== 
 * signature: int __stdcall FUN_10002457(int * param_1, undefined4 * param_2)
 * body: 10002457-100024d3
 */

int FUN_10002457(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100017cf(0x28,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10011038 = DAT_10011038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100024d4(this,&local_8);
      goto LAB_100024a8;
    }
  }
  piVar2 = (int *)0x0;
LAB_100024a8:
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


