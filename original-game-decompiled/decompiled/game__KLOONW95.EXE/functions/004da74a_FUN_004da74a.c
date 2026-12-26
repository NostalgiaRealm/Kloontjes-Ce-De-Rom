
/* ==== FUN_004da74a @ 004da74a ==== 
 * signature: int __stdcall FUN_004da74a(int param_1, int param_2)
 * body: 004da74a-004da76a
 */

int FUN_004da74a(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2;
  if (iVar1 < -0x8000) {
    iVar1 = -0x8000;
  }
  if (0x7fff < iVar1) {
    iVar1 = 0x7fff;
  }
  return iVar1;
}


