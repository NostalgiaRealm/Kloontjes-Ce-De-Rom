
/* ==== FUN_1610_42e6 @ 1610:42e6 ==== 
 * signature: char __stdcall16far FUN_1610_42e6(ulong param_1)
 * body: 1610:42e6-1610:432a;1610:432c-1610:4332
 */

char __stdcall16far FUN_1610_42e6(ulong param_1)

{
  int iVar1;
  int in_DX;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return '\x01';
  }
  iVar1 = FUN_1010_01b6(param_1);
  if ((in_DX != 0 || iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x0e')) {
    return '\x01' - ((*(byte *)(iVar1 + 0x33) & 2) == 0);
  }
  return '\0';
}


