
/* ==== FUN_100026bb @ 100026bb ==== 
 * signature: int __stdcall FUN_100026bb(int * param_1, undefined4 * param_2)
 * body: 100026bb-10002737
 */

int FUN_100026bb(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002738(this,&local_8);
      goto LAB_1000270c;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000270c:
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


