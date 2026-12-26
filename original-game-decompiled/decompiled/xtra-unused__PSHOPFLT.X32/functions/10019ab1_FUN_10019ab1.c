
/* ==== FUN_10019ab1 @ 10019ab1 ==== 
 * signature: int __cdecl FUN_10019ab1(int * param_1)
 * body: 10019ab1-10019aec
 */

int __cdecl FUN_10019ab1(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10019aed(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_1001a18b(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


