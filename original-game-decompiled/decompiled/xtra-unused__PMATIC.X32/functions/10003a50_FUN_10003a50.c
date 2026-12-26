
/* ==== FUN_10003a50 @ 10003a50 ==== 
 * signature: undefined1 __fastcall FUN_10003a50(int * param_1)
 * body: 10003a50-10003a95
 */

undefined1 __fastcall FUN_10003a50(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10003aa0(param_1);
  if (iVar1 != 0) {
    return 3;
  }
  iVar1 = FUN_10003c90(param_1);
  if (iVar1 != 0) {
    return 2;
  }
  iVar1 = FUN_10003bb0(param_1);
  if (iVar1 != 0) {
    return 4;
  }
  iVar1 = FUN_10003e30(param_1);
  return '\x01' - (iVar1 == 0);
}


