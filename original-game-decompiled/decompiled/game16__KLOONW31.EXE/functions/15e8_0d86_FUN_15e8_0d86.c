
/* ==== FUN_15e8_0d86 @ 15e8:0d86 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0d86(undefined4 param_1, undefined4 param_2)
 * body: 15e8:0d86-15e8:0dc1
 */

void __stdcall16far FUN_15e8_0d86(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_0052(param_2);
  if ((in_DX != 0 || iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x04')) {
    FUN_1080_0d48((long *)(long *)*(undefined4 *)(iVar1 + 0x14),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10));
    *(undefined4 *)(iVar1 + 0x14) = param_1;
  }
  return;
}


