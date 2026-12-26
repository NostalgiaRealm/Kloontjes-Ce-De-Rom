
/* ==== FUN_004b2383 @ 004b2383 ==== 
 * signature: int __stdcall FUN_004b2383(undefined4 * param_1)
 * body: 004b2383-004b23ab
 */

int FUN_004b2383(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004fba1e(0x2c,0x18,1);
  *param_1 = piVar1;
  iVar2 = (int)DAT_0052b3c4;
  if (iVar2 == 0) {
    FUN_004b2308(param_1);
  }
  return iVar2;
}


