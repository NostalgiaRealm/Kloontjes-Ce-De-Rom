
/* ==== FUN_1002851c @ 1002851c ==== 
 * signature: undefined4 __cdecl FUN_1002851c(int * param_1)
 * body: 1002851c-10028539
 */

undefined4 __cdecl FUN_1002851c(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}


