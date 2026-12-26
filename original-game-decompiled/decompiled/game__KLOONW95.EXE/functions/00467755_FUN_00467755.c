
/* ==== FUN_00467755 @ 00467755 ==== 
 * signature: undefined __stdcall FUN_00467755(undefined4 param_1, undefined4 param_2)
 * body: 00467755-0046777d
 */

void FUN_00467755(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041701e(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x04')) {
    FUN_0050351c(*(uint **)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = param_2;
  }
  return;
}


