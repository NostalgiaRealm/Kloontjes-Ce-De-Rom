
/* ==== FUN_1300_0f6a @ 1300:0f6a ==== 
 * signature: undefined4 __stdcall16far FUN_1300_0f6a(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4, int param_5, undefined2 param_6)
 * body: 1300:0f6a-1300:0fb1
 */

undefined4 __stdcall16far
FUN_1300_0f6a(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = *param_4;
  LSTRCPY(unaff_CS,iVar1 + param_5,param_6,param_2);
  iVar1 = LSTRLEN(0x1778,iVar1 + param_5);
  *param_4 = *param_4 + iVar1 + 1;
  return CONCAT22(param_3,param_2);
}


