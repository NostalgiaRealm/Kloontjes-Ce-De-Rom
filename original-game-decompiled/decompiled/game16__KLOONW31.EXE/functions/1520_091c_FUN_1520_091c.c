
/* ==== FUN_1520_091c @ 1520:091c ==== 
 * signature: undefined2 __stdcall16far FUN_1520_091c(undefined4 * param_1)
 * body: 1520:091c-1520:094e;1520:0950-1520:0954;1520:0956-1520:095f
 */

undefined2 __stdcall16far FUN_1520_091c(undefined4 *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x34);
    if (iVar1 == 1) {
      return 0x22d;
    }
    if (iVar1 == 2) {
      return 0x22e;
    }
    if (iVar1 == 3) {
      return 0x22f;
    }
  }
  return 0;
}


