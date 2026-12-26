
/* ==== FUN_12b0_1c62 @ 12b0:1c62 ==== 
 * signature: undefined4 __stdcall16far FUN_12b0_1c62(int param_1)
 * body: 12b0:1c62-12b0:1c89
 */

undefined4 __stdcall16far FUN_12b0_1c62(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  
  iVar1 = (param_1 / 2) * 4;
  return CONCAT22(*(undefined2 *)(iVar1 + -0x17ee),*(undefined2 *)(iVar1 + -0x17f0));
}


