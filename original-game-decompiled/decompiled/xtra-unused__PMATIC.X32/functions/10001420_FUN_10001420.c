
/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined __thiscall FUN_10001420(void * this, int * param_1, undefined4 * param_2)
 * body: 10001420-10001449
 */

void __thiscall FUN_10001420(void *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = (int *)FUN_100014b0((int)this);
  iVar1 = piVar3[10];
  *param_1 = piVar3[9];
  iVar2 = *piVar3;
  param_1[1] = iVar1;
  puVar4 = (undefined4 *)(**(code **)(iVar2 + 0x1c))();
  *param_2 = *puVar4;
  return;
}


