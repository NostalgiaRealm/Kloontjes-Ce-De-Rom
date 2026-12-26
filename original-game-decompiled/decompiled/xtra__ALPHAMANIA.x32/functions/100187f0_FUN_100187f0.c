
/* ==== FUN_100187f0 @ 100187f0 ==== 
 * signature: int __cdecl FUN_100187f0(int * param_1)
 * body: 100187f0-1001888f
 */

int __cdecl FUN_100187f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined *puStack_1c;
  int *piStack_18;
  int local_c [3];
  
  piStack_18 = local_c;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  puStack_1c = &DAT_10033598;
  iVar1 = (**(code **)*param_1)();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piStack_18 + 0x18))(piStack_18,&stack0xffffffec);
    (**(code **)(*param_1 + 8))();
    if (iVar1 == 0) {
      piVar2 = param_1;
      iVar1 = (**(code **)*param_1)(param_1,&DAT_10033588,&puStack_1c);
      (**(code **)(*param_1 + 8))(param_1);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x48))(param_1,puStack_1c,param_1);
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
  }
  return iVar1;
}


