
/* ==== FUN_1498_0804 @ 1498:0804 ==== 
 * signature: undefined __stdcall16far FUN_1498_0804(undefined4 * param_1)
 * body: 1498:0804-1498:0879
 */

void __stdcall16far FUN_1498_0804(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)(undefined4 *)param_1 + 0x4b) = 0;
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*param_1 + 8)) {
    iVar1 = 0x18;
    do {
      if (*(char *)(iVar1 + (int)*(undefined4 *)*DAT_1628_2592 + 0x10) == '\0') {
        *(undefined1 *)
         (*(int *)(iVar1 + (int)*(undefined4 *)*param_1 + 8) * 0x168 + *DAT_1628_0bea + 0x13) = 0;
      }
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*param_1 + 8));
  }
  return;
}


