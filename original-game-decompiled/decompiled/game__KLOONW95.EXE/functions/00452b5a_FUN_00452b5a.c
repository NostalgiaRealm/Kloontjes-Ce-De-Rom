
/* ==== FUN_00452b5a @ 00452b5a ==== 
 * signature: int __stdcall FUN_00452b5a(int param_1, undefined4 * param_2, int * param_3)
 * body: 00452b5a-00452bbf
 */

int FUN_00452b5a(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_00523de8,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,&local_c);
    if (iVar1 == 0) {
      iVar1 = FUN_00449138((int *)(*(int *)(param_1 + 4) + 0x18),&local_c,param_3);
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


