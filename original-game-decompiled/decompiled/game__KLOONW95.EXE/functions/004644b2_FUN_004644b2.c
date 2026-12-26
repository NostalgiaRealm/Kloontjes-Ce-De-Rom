
/* ==== FUN_004644b2 @ 004644b2 ==== 
 * signature: int __stdcall FUN_004644b2(int param_1, short param_2)
 * body: 004644b2-004644f9
 */

int FUN_004644b2(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = -0x80000000;
  if (param_1 != -0x80000000) {
    iVar1 = FUN_0046446f(param_1,param_2);
    iVar2 = param_2 * 600;
    iVar1 = iVar1 + ((iVar1 % iVar2) / (param_2 * -0x3c) + (iVar1 / iVar2) * -9) * 2;
  }
  return iVar1;
}


