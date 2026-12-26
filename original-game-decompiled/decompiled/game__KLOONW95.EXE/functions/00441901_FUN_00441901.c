
/* ==== FUN_00441901 @ 00441901 ==== 
 * signature: int __stdcall FUN_00441901(int param_1)
 * body: 00441901-00441918
 */

int FUN_00441901(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0040edec(*(short *)(param_1 + 0x2a));
  return 2 - (uint)((char)uVar1 == '\0');
}


