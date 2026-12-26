
/* ==== FUN_10017275 @ 10017275 ==== 
 * signature: int __cdecl FUN_10017275(int * param_1)
 * body: 10017275-100172b0
 */

int __cdecl FUN_10017275(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100172b1(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_10017a1c(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


