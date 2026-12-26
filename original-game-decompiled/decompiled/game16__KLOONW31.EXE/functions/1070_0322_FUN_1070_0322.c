
/* ==== FUN_1070_0322 @ 1070:0322 ==== 
 * signature: undefined __stdcall16far FUN_1070_0322(undefined4 param_1, undefined4 param_2, undefined2 param_3)
 * body: 1070:0322-1070:034d
 */

void __stdcall16far FUN_1070_0322(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_24 [17];
  
  iVar1 = 6;
  do {
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_24),param_1,param_2,param_3,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x7e);
  return;
}


