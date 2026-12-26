
/* ==== FUN_1000cb49 @ 1000cb49 ==== 
 * signature: int __stdcall FUN_1000cb49(int * param_1, undefined4 * param_2)
 * body: 1000cb49-1000cbc5
 */

int FUN_1000cb49(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_1000263d(0x30,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10019184 = DAT_10019184 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_1000cbc6(this,&local_8);
      goto LAB_1000cb9a;
    }
  }
  piVar2 = (int *)0x0;
LAB_1000cb9a:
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


