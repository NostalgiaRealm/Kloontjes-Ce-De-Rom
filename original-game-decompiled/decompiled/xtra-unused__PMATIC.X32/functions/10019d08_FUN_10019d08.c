
/* ==== FUN_10019d08 @ 10019d08 ==== 
 * signature: int __cdecl FUN_10019d08(int * param_1)
 * body: 10019d08-10019d43
 */

int __cdecl FUN_10019d08(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10019d44(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_1001a195(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


