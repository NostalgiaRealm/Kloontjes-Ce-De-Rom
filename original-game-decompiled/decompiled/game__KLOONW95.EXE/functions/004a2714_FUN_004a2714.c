
/* ==== FUN_004a2714 @ 004a2714 ==== 
 * signature: undefined __stdcall FUN_004a2714(undefined4 param_1, int param_2)
 * body: 004a2714-004a273d
 */

void FUN_004a2714(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)(param_2 + 0x13) == '\0') {
    piVar1 = (int *)FUN_00429985();
    *(undefined4 *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a) = param_1;
    *(undefined1 *)(param_2 + 0xc) = 1;
  }
  return;
}


