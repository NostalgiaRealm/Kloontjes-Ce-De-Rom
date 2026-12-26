
/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: int __stdcall FUN_10001620(int * param_1, undefined4 * param_2)
 * body: 10001620-100016a4
 */

int FUN_10001620(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10003850(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1001023c = DAT_1001023c + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_100016e0(this,&local_4);
      goto LAB_10001675;
    }
  }
  piVar2 = (int *)0x0;
LAB_10001675:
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


