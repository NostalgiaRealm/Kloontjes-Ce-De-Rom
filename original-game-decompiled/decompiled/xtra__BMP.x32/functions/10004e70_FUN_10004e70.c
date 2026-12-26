
/* ==== FUN_10004e70 @ 10004e70 ==== 
 * signature: int __stdcall FUN_10004e70(undefined4 * param_1)
 * body: 10004e70-10004ec4
 */

int FUN_10004e70(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar2 = &DAT_1000a1d0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_1000a1d0,&local_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 0x20) = local_4;
    *(undefined1 *)(param_1[1] + 0x24) = 0;
    (**(code **)(**(int **)(param_1[1] + 0x18) + 0x38))
              (*(int **)(param_1[1] + 0x18),piVar2,&DAT_1000a1d0);
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


