
/* ==== FUN_1008_6289 @ 1008:6289 ==== 
 * signature: undefined __stdcall16near FUN_1008_6289(uint param_1)
 * body: 1008:6289-1008:62af
 */

void FUN_1008_6289(uint param_1)

{
  code *pcVar1;
  undefined2 *puVar2;
  uint uVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  unkbyte10 in_ST0;
  
  do {
    if (param_1 == 0) {
      if (*(int *)(unaff_BP + 4) == 0) {
        puVar2 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
        *(unkbyte10 *)((undefined2 *)puVar2 + 1) = in_ST0;
        *puVar2 = 0;
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
      }
      return;
    }
    uVar3 = param_1 & 7;
    param_1 = param_1 >> 3;
  } while (uVar3 == 0);
  (*(code *)*(undefined2 *)(unaff_BP + -6))();
  return;
}


