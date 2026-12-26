
/* ==== FUN_100032dd @ 100032dd ==== 
 * signature: int __stdcall FUN_100032dd(int * param_1)
 * body: 100032dd-10003340
 */

int FUN_100032dd(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x2a] == 0) {
    iVar1 = *param_1;
    iVar2 = (**(code **)(iVar1 + 0x10c))(param_1,param_1 + 0x42d);
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_1[6] + 0x18))((int *)param_1[6],param_1 + 0x42e);
      (**(code **)(iVar1 + 0x118))(param_1,10);
      (**(code **)(iVar1 + 0x120))(param_1,0);
      return 0;
    }
  }
  else {
    iVar2 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  return iVar2;
}


