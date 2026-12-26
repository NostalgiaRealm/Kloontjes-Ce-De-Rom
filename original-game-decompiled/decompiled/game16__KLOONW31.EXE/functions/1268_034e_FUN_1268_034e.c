
/* ==== FUN_1268_034e @ 1268:034e ==== 
 * signature: undefined __stdcall16far FUN_1268_034e(long param_1)
 * body: 1268:034e-1268:03ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1268_034e(long param_1)

{
  ulong uVar1;
  int iVar2;
  undefined2 local_6;
  undefined2 uStack_4;
  
  if (0x100 < param_1) {
    uVar1 = param_1 - 1;
    param_1 = param_1 + (uVar1 >> 8) * -0x100;
    local_6 = (int)(uVar1 >> 8);
    uStack_4 = (uint)(byte)(uVar1 >> 0x18);
    iVar2 = (uStack_4 - 1) + (uint)(local_6 != 0);
    do {
      do {
        (*DAT_1628_2a24)();
        local_6 = local_6 + -1;
      } while (local_6 != 0);
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  if (0 < param_1) {
    (*DAT_1628_2a24)();
  }
  return;
}


