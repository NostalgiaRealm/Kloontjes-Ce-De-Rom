
/* ==== FUN_15e0_dc8c @ 15e0:dc8c ==== 
 * signature: int __stdcall16far FUN_15e0_dc8c(int param_1, ulong param_2)
 * body: 15e0:dc8c-15e0:dd4f
 */

int __stdcall16far FUN_15e0_dc8c(int param_1,ulong param_2)

{
  int iVar1;
  undefined2 in_DX;
  undefined4 uStackY_12;
  
  if (param_2 == 0x80000000) {
    return 0;
  }
  iVar1 = FUN_15e0_dc08(param_1,param_2);
  param_2 = CONCAT22(in_DX,iVar1);
  uStackY_12 = (long)param_1;
  return (int)(((long)param_2 % (uStackY_12 * 600)) / ((long)param_1 * -0x3c)) * 2 +
         (int)((long)param_2 / ((long)param_1 * 600)) * -0x12 + iVar1;
}


