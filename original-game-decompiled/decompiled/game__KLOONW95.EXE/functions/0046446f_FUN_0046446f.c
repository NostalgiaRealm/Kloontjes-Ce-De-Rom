
/* ==== FUN_0046446f @ 0046446f ==== 
 * signature: int __stdcall FUN_0046446f(int param_1, short param_2)
 * body: 0046446f-004644b1
 */

int FUN_0046446f(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 * 0x3c;
  iVar2 = param_1 % (param_2 * 600);
  if (iVar2 / iVar3 != 0) {
    sVar1 = (short)(iVar2 % iVar3);
    if (sVar1 == 0) {
      param_1 = param_1 + 2;
    }
    else if (sVar1 == 1) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


