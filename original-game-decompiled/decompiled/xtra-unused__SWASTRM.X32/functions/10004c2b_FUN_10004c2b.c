
/* ==== FUN_10004c2b @ 10004c2b ==== 
 * signature: int __stdcall FUN_10004c2b(int * param_1, undefined4 * param_2)
 * body: 10004c2b-10004ca7
 */

int FUN_10004c2b(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_8;
  
  local_8 = 0;
  this = (void *)FUN_100055a5(0x24,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f7d8 = DAT_1000f7d8 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10004fb6(this,&local_8);
      goto LAB_10004c7c;
    }
  }
  piVar2 = (int *)0x0;
LAB_10004c7c:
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


