
/* ==== FUN_15e8_7672 @ 15e8:7672 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7672(int * param_1, int param_2, int param_3)
 * body: 15e8:7672-15e8:76c6
 */

void __stdcall16far FUN_15e8_7672(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_15e8_7660();
  while ((param_3 < iVar1 &&
         ((param_2 == 0 && param_1 == (int *)0x0 || (iVar1 = FUN_15e8_7646(), *param_1 <= iVar1)))))
  {
    FUN_15e8_7618();
    FUN_15e8_98e4();
    iVar1 = FUN_15e8_7660();
  }
  if (param_2 != 0 || param_1 != (int *)0x0) {
    FUN_15e8_75f8((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


