
/* ==== FUN_1530_0764 @ 1530:0764 ==== 
 * signature: undefined __stdcall16far FUN_1530_0764(undefined4 * param_1, undefined2 param_2)
 * body: 1530:0764-1530:0793
 */

void __stdcall16far FUN_1530_0764(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)0x77fa;
  *param_1 = *(undefined4 *)0x77f8;
  if (iVar1 < 1) {
    *(int *)((int)param_1 + 2) = *(int *)((int)param_1 + 2) + -1;
    *(undefined2 *)param_1 = 0;
  }
  return;
}


