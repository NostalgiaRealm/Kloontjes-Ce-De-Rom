
/* ==== FUN_100122bf @ 100122bf ==== 
 * signature: int __cdecl FUN_100122bf(uint param_1, int param_2)
 * body: 100122bf-10012309
 */

int __cdecl FUN_100122bf(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10012d81(9);
    iVar1 = FUN_1001230a(param_1);
    FUN_10012de9(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1001c554 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1001c554)(param_1);
  } while (iVar1 != 0);
  return 0;
}


