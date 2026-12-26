
/* ==== FUN_004d731d @ 004d731d ==== 
 * signature: undefined __stdcall FUN_004d731d(int * param_1, int * param_2, int * param_3)
 * body: 004d731d-004d7371
 */

void FUN_004d731d(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_0052ade0) {
    puVar2 = (uint *)FUN_004da193(*(short *)(iVar1 + 4),*(short *)(iVar1 + 2),*(short *)(iVar1 + 8),
                                  *(short *)(iVar1 + 6));
    FUN_004d76f3((int *)puVar2,param_2,param_3);
    FUN_004d7559(puVar2);
  }
  else {
    FUN_004d76f3(param_1,param_2,param_3);
  }
  return;
}


