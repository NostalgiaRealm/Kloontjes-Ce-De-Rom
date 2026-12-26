
/* ==== FUN_1520_011c @ 1520:011c ==== 
 * signature: undefined2 __stdcall16far FUN_1520_011c(int param_1)
 * body: 1520:011c-1520:0142;1520:0144-1520:0153
 */

undefined2 __stdcall16far FUN_1520_011c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 10);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      return 2;
    }
    if (iVar1 == 2) {
      return 1;
    }
  }
  return 0;
}


