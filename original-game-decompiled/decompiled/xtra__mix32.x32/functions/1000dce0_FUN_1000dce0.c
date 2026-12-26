
/* ==== FUN_1000dce0 @ 1000dce0 ==== 
 * signature: int __stdcall FUN_1000dce0(int * param_1, undefined4 * param_2)
 * body: 1000dce0-1000dd67
 */

int FUN_1000dce0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10008800(0x158,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    pcVar2 = *(code **)(iVar1 + 4);
    *(undefined4 *)((int)this + 8) = 1;
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_1001c128 = DAT_1001c128 + 1;
    if (this != (void *)0x0) {
      piVar3 = FUN_1000ddc0(this,&local_4);
      goto LAB_1000dd38;
    }
  }
  piVar3 = (int *)0x0;
LAB_1000dd38:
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


