
/* ==== FUN_1250_0474 @ 1250:0474 ==== 
 * signature: undefined __stdcall16far FUN_1250_0474(int param_1)
 * body: 1250:0474-1250:049e;1250:04a0-1250:04f1
 */

void __stdcall16far FUN_1250_0474(int param_1)

{
  int *piVar1;
  undefined2 unaff_SS;
  int *local_6;
  int local_4;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  if (param_1 == 0) {
    *(undefined4 *)&DAT_1628_0fce = *(undefined4 *)0xdfc0;
  }
  else {
    piVar1 = (int *)*(int *)&DAT_1628_0fc8;
    local_4 = *(int *)((int)(undefined4 *)&DAT_1628_0fc8 + 2);
    local_6 = piVar1;
    if (local_4 != 0 || piVar1 != (int *)0x0) {
      do {
        if (piVar1[0x45] == param_1) {
          *(int **)(undefined4 *)&DAT_1628_0fce = piVar1;
          *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2) = local_4;
          local_6 = piVar1;
          break;
        }
        local_6 = (int *)*piVar1;
        local_4 = piVar1[1];
        piVar1 = local_6;
      } while (local_4 != 0 || local_6 != (int *)0x0);
    }
  }
  if (local_4 == 0 && local_6 == (int *)0x0) {
    *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff3f;
  }
  *(undefined4 *)&DAT_1628_2812 = 0;
  return;
}


