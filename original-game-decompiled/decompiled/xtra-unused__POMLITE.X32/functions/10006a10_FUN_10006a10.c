
/* ==== FUN_10006a10 @ 10006a10 ==== 
 * signature: undefined __thiscall FUN_10006a10(void * this, int * param_1, int * param_2)
 * body: 10006a10-10006a4e
 */

void __thiscall FUN_10006a10(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_10;
  int local_c;
  int local_8 [2];
  
  local_10 = *param_2;
  local_c = param_2[1];
  piVar2 = FUN_10006940(this,local_8,&local_10);
  iVar1 = piVar2[1];
  *param_1 = *piVar2;
  param_1[1] = iVar1;
  return;
}


