
/* ==== FUN_00452305 @ 00452305 ==== 
 * signature: int __stdcall FUN_00452305(int param_1)
 * body: 00452305-00452385
 */

int FUN_00452305(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_1c [6];
  
  piVar3 = (int *)(param_1 + 4);
  piVar1 = *(int **)(*piVar3 + 0x24);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbf43e;
  }
  else {
    FUN_00448c6f(local_1c);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,local_1c);
    if (iVar2 == 0) {
      if (*(int *)(*piVar3 + 0x20) != 0) {
        FUN_00448d44((undefined4 *)(*piVar3 + 0x18));
        *(undefined4 *)(*piVar3 + 0x20) = 0;
      }
      iVar2 = FUN_00448cb0(local_1c,(undefined4 *)(*piVar3 + 0x18));
      if (iVar2 == 0) {
        *(undefined4 *)(*piVar3 + 0x20) = 1;
      }
      FUN_0044b120((int)local_1c);
    }
  }
  return iVar2;
}


