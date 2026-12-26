
/* ==== FUN_1140_0780 @ 1140:0780 ==== 
 * signature: undefined __stdcall16far FUN_1140_0780(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1140:0780-1140:0806;1140:0808-1140:08ba
 */

void __stdcall16far FUN_1140_0780(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  char local_1e [16];
  int local_e;
  int local_c;
  int iStack_a;
  int local_4;
  
  if (param_3 != (undefined4 *)0x0) {
    iStack_a = *(int *)((int)(undefined4 *)param_3 + 2);
    local_c = (int)*param_3;
    if (iStack_a != 0 || local_c != 0) {
      local_4 = *(int *)(local_c + 6);
      local_c = local_c + 8;
      uVar1 = (undefined2)((ulong)param_2 >> 0x10);
      if ((param_1 != 2) && (param_1 != 4)) {
        local_4 = local_4 + 1;
        do {
          *(ulong *)((int)param_2 + (local_4 + -1) * 4) =
               (ulong)CONCAT21(CONCAT11(*(undefined1 *)(local_c + 3),*(undefined1 *)(local_c + 5)),
                               *(undefined1 *)(local_c + 7));
          local_c = local_c + 8;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
        return;
      }
      if (DAT_1628_0df6 == 0) {
        if ((param_1 != 2) && (param_1 == 4)) {
          local_e = 0;
          do {
            local_1e[local_e] = (char)local_e;
            local_e = local_e + 1;
          } while (local_e < 8);
          local_e = 8;
          do {
            local_1e[local_e] = (char)local_e + -0x10;
            local_e = local_e + 1;
          } while (local_e < 0x10);
        }
      }
      else {
        for (local_e = 0; local_e < 0x10; local_e = local_e + 1) {
          local_1e[local_e] = (char)local_e;
        }
      }
      local_4 = local_4 + 1;
      do {
        *(ulong *)((int)param_2 +
                  CONCAT11((char)(local_4 - 1U >> 8),
                           *(undefined1 *)ZEXT24(local_1e + (local_4 - 1U & 0xff))) * 4) =
             (ulong)CONCAT21(CONCAT11(*(undefined1 *)(local_c + 3),*(undefined1 *)(local_c + 5)),
                             *(undefined1 *)(local_c + 7));
        local_c = local_c + 8;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  return;
}


