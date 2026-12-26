
/* ==== FUN_004eb09e @ 004eb09e ==== 
 * signature: undefined __stdcall FUN_004eb09e(int * param_1, int param_2, void * param_3)
 * body: 004eb09e-004eb0c9
 */

void FUN_004eb09e(int *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  FID_conflict__memcpy
            (param_3,(void *)((int)*(short *)(iVar1 + 0x10) + param_2 * *(short *)(iVar1 + 0x12) +
                             iVar1),(int)*(short *)(iVar1 + 0x12));
  return;
}


