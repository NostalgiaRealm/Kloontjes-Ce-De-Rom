
/* ==== FUN_13c0_01ee @ 13c0:01ee ==== 
 * signature: undefined __stdcall16far FUN_13c0_01ee(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:01ee-13c0:023c
 */

void __stdcall16far FUN_13c0_01ee(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(int *)((int)*param_1 + 0x38) != 0) {
    iVar1 = ISWINDOW();
    if (iVar1 != 0) {
      INVALIDATERECT(0x1778,0,0,*(undefined2 *)((int)*param_1 + 0x38));
      UPDATEWINDOW();
    }
  }
  return;
}


