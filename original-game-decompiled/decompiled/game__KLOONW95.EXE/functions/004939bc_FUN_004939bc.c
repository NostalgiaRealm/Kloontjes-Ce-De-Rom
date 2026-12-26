
/* ==== FUN_004939bc @ 004939bc ==== 
 * signature: int __stdcall FUN_004939bc(undefined4 * param_1)
 * body: 004939bc-004939d5
 */

int FUN_004939bc(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x19);
  }
  return iVar1;
}


