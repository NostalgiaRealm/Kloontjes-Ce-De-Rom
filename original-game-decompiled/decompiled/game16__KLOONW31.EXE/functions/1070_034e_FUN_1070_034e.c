
/* ==== FUN_1070_034e @ 1070:034e ==== 
 * signature: undefined __stdcall16far FUN_1070_034e(undefined2 param_1, undefined4 param_2)
 * body: 1070:034e-1070:038c
 */

void __stdcall16far FUN_1070_034e(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_26 [17];
  undefined1 local_3;
  
  uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  local_3 = *(undefined1 *)((int)DAT_1628_2592 + 0x7ee);
  *(undefined1 *)((int)DAT_1628_2592 + 0x7ee) = 1;
  FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_26),param_2,0,0x2a,param_1);
  *(undefined1 *)((int)DAT_1628_2592 + 0x7ee) = local_3;
  return;
}


