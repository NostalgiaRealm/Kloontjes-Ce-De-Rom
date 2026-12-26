
/* ==== FUN_10002660 @ 10002660 ==== 
 * signature: int __stdcall FUN_10002660(undefined4 * param_1)
 * body: 10002660-100026b4
 */

int FUN_10002660(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar2 = &DAT_100081d0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100081d0,&local_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 0x20) = local_4;
    *(undefined1 *)(param_1[1] + 0x24) = 0;
    (**(code **)(**(int **)(param_1[1] + 0x18) + 0x38))
              (*(int **)(param_1[1] + 0x18),piVar2,&DAT_100081d0);
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


