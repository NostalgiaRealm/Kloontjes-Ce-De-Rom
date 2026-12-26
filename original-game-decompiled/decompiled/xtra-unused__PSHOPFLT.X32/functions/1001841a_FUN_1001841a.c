
/* ==== FUN_1001841a @ 1001841a ==== 
 * signature: int __cdecl FUN_1001841a(uint param_1, int param_2)
 * body: 1001841a-10018464
 */

int __cdecl FUN_1001841a(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10015a17(9);
    iVar1 = FUN_10018465(param_1);
    FUN_10015a7f(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1001fa00 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1001fa00)(param_1);
  } while (iVar1 != 0);
  return 0;
}


