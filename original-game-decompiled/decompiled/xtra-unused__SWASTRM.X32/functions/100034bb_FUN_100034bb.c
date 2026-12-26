
/* ==== FUN_100034bb @ 100034bb ==== 
 * signature: int __stdcall FUN_100034bb(int * param_1)
 * body: 100034bb-10003506
 */

int FUN_100034bb(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2a] == 1) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x118))(param_1,2);
    if (param_1[0x4da] == 0) {
      return 0;
    }
    iVar1 = (**(code **)(iVar1 + 0x8c))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}


