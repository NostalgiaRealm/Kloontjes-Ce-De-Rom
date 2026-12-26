
/* ==== FUN_1000323a @ 1000323a ==== 
 * signature: int __stdcall FUN_1000323a(int * param_1, undefined4 * param_2)
 * body: 1000323a-100032b6
 */

int FUN_1000323a(int *param_1,undefined4 *param_2)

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
      piVar2 = FUN_100032b7(this,&local_8);
      goto LAB_1000328b;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000328b:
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


