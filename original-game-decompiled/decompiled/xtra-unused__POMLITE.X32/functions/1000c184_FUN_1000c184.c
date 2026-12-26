
/* ==== FUN_1000c184 @ 1000c184 ==== 
 * signature: int __cdecl FUN_1000c184(uint param_1, int param_2)
 * body: 1000c184-1000c1ce
 */

int __cdecl FUN_1000c184(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_1000dd08(9);
    iVar1 = FUN_1000c1cf(param_1);
    FUN_1000dd70(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1002ac80 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1002ac80)(param_1);
  } while (iVar1 != 0);
  return 0;
}


