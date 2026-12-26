
/* ==== FUN_004b1428 @ 004b1428 ==== 
 * signature: int __stdcall FUN_004b1428(int * param_1, undefined1 * param_2)
 * body: 004b1428-004b149a
 */

int FUN_004b1428(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (param_2 == (undefined1 *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    iVar1 = FUN_004b016b(param_1,(int *)&local_8,(undefined4 *)0x0);
    if (iVar1 == 0) {
      iVar1 = FUN_004b16d2(local_8,0,0,&local_c,param_2);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_004b146f;
    }
    iVar2 = iVar1;
  }
LAB_004b146f:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}


