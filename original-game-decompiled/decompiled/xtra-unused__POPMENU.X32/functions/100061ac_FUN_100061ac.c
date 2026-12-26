
/* ==== FUN_100061ac @ 100061ac ==== 
 * signature: int * __stdcall FUN_100061ac(undefined4 param_1, int * param_2)
 * body: 100061ac-100061e6
 */

int * FUN_100061ac(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_1000a556(*param_2);
  iVar2 = FUN_1000596a(*piVar1);
  *piVar1 = iVar2;
  return piVar1;
}


