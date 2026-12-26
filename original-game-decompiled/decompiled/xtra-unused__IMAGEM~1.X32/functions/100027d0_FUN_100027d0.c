
/* ==== FUN_100027d0 @ 100027d0 ==== 
 * signature: int __stdcall FUN_100027d0(int * param_1, undefined4 * param_2)
 * body: 100027d0-10002854
 */

int FUN_100027d0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10001060(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f038 = DAT_1000f038 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10002710(this,&local_4);
      goto LAB_10002825;
    }
  }
  piVar2 = (int *)0x0;
LAB_10002825:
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


