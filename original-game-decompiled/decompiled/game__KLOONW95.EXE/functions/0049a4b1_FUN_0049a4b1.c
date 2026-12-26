
/* ==== FUN_0049a4b1 @ 0049a4b1 ==== 
 * signature: int __stdcall FUN_0049a4b1(int * param_1)
 * body: 0049a4b1-0049a4c8
 */

int FUN_0049a4b1(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_004fb979(param_1);
    iVar1 = (int)(short)uVar2;
  }
  return iVar1;
}


