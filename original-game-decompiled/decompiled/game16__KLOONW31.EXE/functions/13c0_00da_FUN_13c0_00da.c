
/* ==== FUN_13c0_00da @ 13c0:00da ==== 
 * signature: undefined __stdcall16far FUN_13c0_00da(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:00da-13c0:0152
 */

void __stdcall16far FUN_13c0_00da(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)*param_1 + 0x36);
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      iVar1 = ISWINDOW();
      if ((iVar1 != 0) && (*(int *)((int)*param_1 + 0x38) != 0)) {
        iVar1 = ISWINDOW(0x1778,*(undefined2 *)((int)*param_1 + 0x38));
        if (iVar1 != 0) {
          DESTROYWINDOW(0x1778,*(undefined2 *)((int)*param_1 + 0x38));
        }
      }
    }
    *(undefined2 *)((int)*param_1 + 0x36) = 0;
    *(undefined2 *)((int)*param_1 + 0x38) = 0;
  }
  return;
}


