
/* ==== FUN_10010360 @ 10010360 ==== 
 * signature: int __stdcall FUN_10010360(int param_1)
 * body: 10010360-100103df
 */

int FUN_10010360(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  local_4 = 0;
  piVar2 = (int *)&DAT_1001b558;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_1001b4a8,&DAT_1001b558,&local_4);
  if (((iVar1 == 0) &&
      (iVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                         (*(undefined4 **)(param_1 + 8),&DAT_1001b318,param_1 + 0x18), iVar1 == 0))
     && (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1 + 0x1c), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar1 = 0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


