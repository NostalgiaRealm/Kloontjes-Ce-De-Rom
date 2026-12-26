
/* ==== FUN_10e0_030e @ 10e0:030e ==== 
 * signature: undefined __stdcall16far FUN_10e0_030e(int param_1)
 * body: 10e0:030e-10e0:0386
 */

void __stdcall16far FUN_10e0_030e(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_4;
  
  if ((*(int *)&DAT_1628_113c == 0) && (*(int *)&DAT_1628_113a == 0)) {
    if (param_1 == 0) {
      *(undefined2 *)0x1160 = 1;
      return;
    }
    FUN_10e0_02f4();
    piVar1 = (int *)*(undefined4 *)&DAT_1628_2a84;
    local_4 = ((int *)piVar1)[1];
    iVar2 = *piVar1;
    if (local_4 != 0 || *piVar1 != 0) {
      do {
        FUN_1230_171e(*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x10));
        piVar1 = (int *)(iVar2 + 0x90);
        local_4 = *(int *)(iVar2 + 0x92);
        iVar2 = *piVar1;
      } while (local_4 != 0 || *piVar1 != 0);
    }
    *(undefined2 *)0x1160 = 0;
  }
  return;
}


