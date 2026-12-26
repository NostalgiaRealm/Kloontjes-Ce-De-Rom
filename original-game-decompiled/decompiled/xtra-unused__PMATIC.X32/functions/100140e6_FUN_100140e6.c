
/* ==== FUN_100140e6 @ 100140e6 ==== 
 * signature: int __cdecl FUN_100140e6(byte * param_1)
 * body: 100140e6-10014103
 */

int __cdecl FUN_100140e6(byte *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)((int)&DAT_100351a8 + *param_1 + 1) & 4) != 0) {
    iVar1 = (uint)*param_1 << 8;
    param_1 = param_1 + 1;
  }
  return (uint)*param_1 + iVar1;
}


