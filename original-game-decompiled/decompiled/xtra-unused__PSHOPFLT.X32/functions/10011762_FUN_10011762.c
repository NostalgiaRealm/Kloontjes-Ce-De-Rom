
/* ==== FUN_10011762 @ 10011762 ==== 
 * signature: int __stdcall FUN_10011762(int param_1)
 * body: 10011762-100117d8
 */

int FUN_10011762(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_10012b44();
    (**(code **)(*(int *)piVar2[3] + 0x10))(piVar2[3],param_1);
    DAT_1001e4e4 = DAT_1001e4e4 + -1;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1;
}


