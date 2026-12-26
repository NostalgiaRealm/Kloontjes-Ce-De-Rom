
/* ==== FUN_1358_0624 @ 1358:0624 ==== 
 * signature: undefined __stdcall16far FUN_1358_0624(undefined2 * param_1, undefined2 * param_2)
 * body: 1358:0624-1358:064e
 */

void __stdcall16far FUN_1358_0624(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SENDMESSAGE(unaff_CS,0,0x4000000);
  *param_2 = (int)uVar1;
  *param_1 = (int)((ulong)uVar1 >> 0x10);
  return;
}


