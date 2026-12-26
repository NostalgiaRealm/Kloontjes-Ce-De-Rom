
/* ==== FUN_004939fa @ 004939fa ==== 
 * signature: int __stdcall FUN_004939fa(undefined4 * param_1)
 * body: 004939fa-00493a13
 */

int FUN_004939fa(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(iVar1 + 0x24);
  }
  return iVar1;
}


