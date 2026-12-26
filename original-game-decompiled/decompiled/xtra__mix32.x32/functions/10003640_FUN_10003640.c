
/* ==== FUN_10003640 @ 10003640 ==== 
 * signature: int __cdecl FUN_10003640(byte * param_1, int param_2)
 * body: 10003640-10003661
 */

int __cdecl FUN_10003640(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + (uint)bVar1;
  }
  return iVar2;
}


