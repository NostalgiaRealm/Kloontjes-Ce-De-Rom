
/* ==== FUN_1520_09bc @ 1520:09bc ==== 
 * signature: undefined2 __stdcall16far FUN_1520_09bc(undefined4 * param_1)
 * body: 1520:09bc-1520:09ec;1520:09ee-1520:09f2;1520:09f4-1520:09f8;1520:09fa-1520:09fe;1520:0a00-1520:0a09
 */

undefined2 __stdcall16far FUN_1520_09bc(undefined4 *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == 1) {
      return 0x187;
    }
    if (iVar1 == 2) {
      return 0x231;
    }
    if (iVar1 == 3) {
      return 0x230;
    }
    if (iVar1 == 4) {
      return 0x1f;
    }
  }
  return 0;
}


