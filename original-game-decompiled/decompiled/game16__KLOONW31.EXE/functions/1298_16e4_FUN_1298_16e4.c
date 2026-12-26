
/* ==== FUN_1298_16e4 @ 1298:16e4 ==== 
 * signature: undefined __stdcall16far FUN_1298_16e4(int param_1, undefined4 param_2)
 * body: 1298:16e4-1298:1786
 */

void __stdcall16far FUN_1298_16e4(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined4 local_c;
  long *local_8;
  int local_6;
  
  local_c = (long *)*(undefined4 *)((int)param_2 + 0x8c);
  if (local_c != (long *)0x0) {
    do {
      uVar4 = unaff_CS;
      if (((local_c != (long *)0x0) && (*local_c != 0)) && (*local_c != 0xffff)) {
        puVar1 = (undefined2 *)*local_c;
        uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
        local_8 = (long *)*puVar1;
        local_6 = ((undefined2 *)puVar1)[1];
        if ((*(long *)((undefined2 *)puVar1 + 0xc) == 0x10) &&
           (*(char *)((int)*local_c + 0x10) != '\0')) {
          if (param_1 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = (undefined2)((ulong)*local_c >> 0x10);
            iVar2 = (int)*local_c;
            if (*(int *)(iVar2 + 0x16) <= *(int *)(iVar2 + 0x14)) goto LAB_1298_1774;
            uVar3 = 1;
          }
          uVar4 = 0x1778;
          ENABLEWINDOW(unaff_CS,uVar3);
        }
      }
LAB_1298_1774:
      local_c = (long *)CONCAT22(local_6,local_8);
      unaff_CS = uVar4;
    } while (local_6 != 0 || local_8 != (long *)0x0);
  }
  return;
}


