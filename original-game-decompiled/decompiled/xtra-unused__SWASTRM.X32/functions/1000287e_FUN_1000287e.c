
/* ==== FUN_1000287e @ 1000287e ==== 
 * signature: undefined4 __stdcall FUN_1000287e(int * param_1, undefined4 param_2)
 * body: 1000287e-100028f3
 */

undefined4 FUN_1000287e(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  piVar1 = param_1 + 3;
  (**(code **)(*(int *)*piVar1 + 0x28))((int *)*piVar1,param_2,&local_c);
  if (local_c == 3) {
    (**(code **)(*(int *)*piVar1 + 0x40))((int *)*piVar1,param_2,&local_8);
    iVar2 = local_8 + 1;
    if (0xfff < iVar2) {
      iVar2 = 0x1000;
    }
    (**(code **)(*(int *)*piVar1 + 0x44))((int *)*piVar1,param_2,param_1 + 0x2b,iVar2);
  }
  else {
    uVar3 = 0x800407dc;
    (**(code **)(*param_1 + 0x98))(param_1,0x800407dc);
  }
  return uVar3;
}


