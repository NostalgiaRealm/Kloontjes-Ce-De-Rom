
/* ==== FUN_0040f18c @ 0040f18c ==== 
 * signature: int __stdcall FUN_0040f18c(short param_1, int param_2)
 * body: 0040f18c-0040f1ae
 */

int FUN_0040f18c(short param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0040eee8(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00437877(param_2,60000,uVar1);
  }
  return iVar2;
}


