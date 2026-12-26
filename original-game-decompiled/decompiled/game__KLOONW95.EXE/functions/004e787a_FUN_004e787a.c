
/* ==== FUN_004e787a @ 004e787a ==== 
 * signature: uint __stdcall FUN_004e787a(int * param_1, int param_2)
 * body: 004e787a-004e78aa
 */

uint FUN_004e787a(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) && (iVar1 = FUN_004591d8(param_1), param_2 < iVar1)
     ) {
    uVar2 = FUN_0045918d(param_1,param_2 + 1);
    return uVar2 >> 3;
  }
  return 0;
}


