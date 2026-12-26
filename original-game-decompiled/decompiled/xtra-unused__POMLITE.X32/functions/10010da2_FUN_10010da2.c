
/* ==== FUN_10010da2 @ 10010da2 ==== 
 * signature: int __cdecl FUN_10010da2(int * param_1)
 * body: 10010da2-10010ddd
 */

int __cdecl FUN_10010da2(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10010dde(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_100111c5(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


