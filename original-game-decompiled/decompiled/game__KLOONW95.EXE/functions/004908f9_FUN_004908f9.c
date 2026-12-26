
/* ==== FUN_004908f9 @ 004908f9 ==== 
 * signature: char __stdcall FUN_004908f9(undefined4 param_1, int param_2, short param_3)
 * body: 004908f9-0049091a
 */

char FUN_004908f9(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  char cVar2;
  
  if (param_2 == 0) {
    cVar2 = '\0';
  }
  else {
    iVar1 = FUN_00490887(param_2,param_3);
    cVar2 = '\x01' - (iVar1 == 0);
  }
  return cVar2;
}


