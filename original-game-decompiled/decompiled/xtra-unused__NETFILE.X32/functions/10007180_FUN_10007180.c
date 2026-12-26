
/* ==== FUN_10007180 @ 10007180 ==== 
 * signature: int __stdcall FUN_10007180(int * param_1, uint * param_2)
 * body: 10007180-10007235
 */

int FUN_10007180(int *param_1,uint *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  cVar1 = (char)*param_2;
  if (((cVar1 == '\x01') || (cVar1 == '\0')) && (iVar3 = thunk_FUN_10008b90(param_1), iVar3 == 0)) {
    *(char *)(param_1[1] + 0x40) = cVar1;
    if (cVar1 == '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
      thunk_FUN_10006000(*(undefined4 *)(param_1[1] + 0x2c),(int *)(param_1[1] + 0x3c));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
      piVar2 = *(int **)(param_1[1] + 0x44);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(param_1[1] + 0x44) = 0;
      }
    }
    else {
      piVar2 = *(int **)(param_1[1] + 0x44);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(param_1[1] + 0x44) = 0;
      }
      thunk_FUN_100090c0((int)param_1);
    }
  }
  *param_2 = (uint)*(byte *)(param_1[1] + 0x40);
  return iVar3;
}


