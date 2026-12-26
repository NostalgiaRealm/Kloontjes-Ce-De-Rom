
/* ==== FUN_1610_420a @ 1610:420a ==== 
 * signature: char __stdcall16far FUN_1610_420a(undefined2 param_1, undefined2 param_2, ulong param_3)
 * body: 1610:420a-1610:422c;1610:422e-1610:425a
 */

char __stdcall16far FUN_1610_420a(undefined2 param_1,undefined2 param_2,ulong param_3)

{
  int iVar1;
  int in_DX;
  
  if (((param_3 & 0x8000) == 0) || ((param_3 & 0x80000000) == 0)) {
    iVar1 = FUN_1010_0052(param_3);
    if ((in_DX == 0 && iVar1 == 0) || (*(char *)(iVar1 + 0xe) != '\x0e')) {
      return '\x01';
    }
    param_3._1_1_ = *(byte *)(iVar1 + 0x33);
  }
  return '\x01' - ((param_3._1_1_ & 1) == 0);
}


