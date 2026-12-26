
/* ==== FUN_1270_0d80 @ 1270:0d80 ==== 
 * signature: undefined __stdcall16far FUN_1270_0d80(undefined1 * param_1, undefined2 param_2)
 * body: 1270:0d80-1270:0db2
 */

void __stdcall16far FUN_1270_0d80(undefined1 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  FUN_10a0_11b0(1,1,1,1,param_1 + 1,(ulong)CONCAT12(*param_1,param_2));
  *(byte *)*(undefined4 *)&DAT_1628_2a44 = *(byte *)*(undefined4 *)&DAT_1628_2a44 | 0x80;
  return;
}


