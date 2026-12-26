
/* ==== FUN_1358_08a2 @ 1358:08a2 ==== 
 * signature: undefined __stdcall16far FUN_1358_08a2(int param_1)
 * body: 1358:08a2-1358:08f5
 */

void __stdcall16far FUN_1358_08a2(int param_1)

{
  undefined2 uVar1;
  undefined2 local_e [2];
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  GETCLIPBOX();
  if (param_1 != 0) {
    local_8 = local_8 << (DAT_1628_2aae & 0x1f);
  }
  local_e[0] = 0x8000;
  local_a = 0x7fff;
  uVar1 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  local_6 = CONCAT22(*(undefined2 *)((int)DAT_1628_0f7e + 0x2e),
                     *(undefined2 *)((int)DAT_1628_0f7e + 0x30));
  PTINRECT(0x1778,local_6,local_e);
  return;
}


