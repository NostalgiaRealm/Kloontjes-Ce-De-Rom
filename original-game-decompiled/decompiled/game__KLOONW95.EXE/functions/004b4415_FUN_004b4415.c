
/* ==== FUN_004b4415 @ 004b4415 ==== 
 * signature: int __stdcall FUN_004b4415(int param_1, int * param_2)
 * body: 004b4415-004b445a
 */

int FUN_004b4415(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_00524208,&DAT_005241f8,param_2);
  if (iVar2 == 0) {
    FUN_004ba9b6(*(int **)(*(int *)(*param_2 + 4) + 0x102c));
  }
  else {
    *param_2 = 0;
  }
  return iVar2;
}


