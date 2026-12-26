
/* ==== FUN_1000bc89 @ 1000bc89 ==== 
 * signature: int __cdecl FUN_1000bc89(byte * param_1)
 * body: 1000bc89-1000bca6
 */

int __cdecl FUN_1000bc89(byte *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)((int)&DAT_1002adf0 + *param_1 + 1) & 4) != 0) {
    iVar1 = (uint)*param_1 << 8;
    param_1 = param_1 + 1;
  }
  return (uint)*param_1 + iVar1;
}


