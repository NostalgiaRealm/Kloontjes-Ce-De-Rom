
/* ==== FUN_10002e90 @ 10002e90 ==== 
 * signature: int __stdcall FUN_10002e90(int * param_1, undefined4 * param_2)
 * body: 10002e90-10002f11
 */

int FUN_10002e90(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100186c0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1002b1c8 = DAT_1002b1c8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002f40(this,&local_4);
      goto LAB_10002ee2;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002ee2:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}


