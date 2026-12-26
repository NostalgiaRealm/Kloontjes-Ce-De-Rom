
/* ==== FUN_004bdb7a @ 004bdb7a ==== 
 * signature: undefined __stdcall FUN_004bdb7a(int * param_1, undefined4 * param_2)
 * body: 004bdb7a-004bdbb0
 */

void FUN_004bdb7a(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)FUN_004d7612();
  *param_2 = piVar1;
  FUN_004dc4fa(piVar1);
  puVar2 = (uint *)FUN_004d7612();
  FUN_004d76f3((int *)*param_2,param_1,(int *)puVar2);
  FUN_004de868(puVar2);
  FUN_004d7559(puVar2);
  return;
}


