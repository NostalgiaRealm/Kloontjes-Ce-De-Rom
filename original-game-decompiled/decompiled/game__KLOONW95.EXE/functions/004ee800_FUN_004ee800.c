
/* ==== FUN_004ee800 @ 004ee800 ==== 
 * signature: undefined __stdcall FUN_004ee800(short * param_1, int * param_2)
 * body: 004ee800-004ee82c
 */

void FUN_004ee800(short *param_1,int *param_2)

{
  int iVar1;
  
  if (((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
  {
    FUN_004ee71c(param_1,param_2,(uint *)0x0,(uint *)0x0,0,(int)*(short *)(iVar1 + 0x3c),0,1);
  }
  return;
}


