
/* ==== FUN_004ad2ad @ 004ad2ad ==== 
 * signature: undefined4 __stdcall FUN_004ad2ad(int param_1, int * param_2)
 * body: 004ad2ad-004ad2dc
 */

undefined4 FUN_004ad2ad(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*piVar1 + 0x18))(piVar1,8,&param_2,4,s_ImportData_Object_00529f78);
  return 0;
}


