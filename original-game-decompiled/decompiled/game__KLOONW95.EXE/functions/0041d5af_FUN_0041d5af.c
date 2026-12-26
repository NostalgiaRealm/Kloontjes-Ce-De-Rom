
/* ==== FUN_0041d5af @ 0041d5af ==== 
 * signature: int __stdcall FUN_0041d5af(undefined4 param_1)
 * body: 0041d5af-0041d5c6
 */

int FUN_0041d5af(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(iVar1 + 0x22);
  }
  return iVar1;
}


