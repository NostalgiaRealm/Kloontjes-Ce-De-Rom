
/* ==== FUN_10003b60 @ 10003b60 ==== 
 * signature: int __stdcall FUN_10003b60(int * param_1, undefined4 * param_2)
 * body: 10003b60-10003be4
 */

int FUN_10003b60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_10003aa0(this,&local_4);
      goto LAB_10003bb5;
    }
  }
  piVar3 = (int *)0x0;
LAB_10003bb5:
  if (piVar3 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = (int *)0x0;
  }
  *param_2 = piVar3;
  return local_4;
}


