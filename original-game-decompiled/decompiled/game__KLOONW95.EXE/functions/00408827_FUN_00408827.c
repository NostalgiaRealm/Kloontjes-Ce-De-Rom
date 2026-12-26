
/* ==== FUN_00408827 @ 00408827 ==== 
 * signature: undefined __stdcall FUN_00408827(int param_1)
 * body: 00408827-00408881
 */

void FUN_00408827(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (*piVar1 != 0) {
    FUN_004083ec(param_1);
    if (((*(byte *)((int)piVar1 + 10) & 0x40) != 0) && ((*(byte *)((int)piVar1 + 9) & 0x40) != 0)) {
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_00408217(param_1,0xf,'\0');
    }
    if (*(char *)((int)piVar1 + 0xb) == '\x0f') {
      FUN_0044c67e((int *)*piVar1);
    }
    *piVar1 = 0;
  }
  iVar2 = FUN_004161a3(0);
  piVar1[1] = iVar2;
  *(undefined1 *)((int)piVar1 + 0xb) = 0;
  return;
}


