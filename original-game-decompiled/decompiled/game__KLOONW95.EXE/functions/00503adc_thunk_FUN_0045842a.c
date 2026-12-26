
/* ==== thunk_FUN_0045842a @ 00503adc ==== 
 * signature: uint __stdcall thunk_FUN_0045842a(void)
 * body: 00503adc-00503ae0
 * thunk to: FUN_0045842a
 */

uint thunk_FUN_0045842a(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = FUN_00456d91(4,(undefined4 *)0x0,0);
  if (puVar1 == (undefined4 *)0x0) {
    if (DAT_005280a8 == 0) {
      DAT_005334dc = DAT_005334dc + 1;
      if (DAT_005334dc < 0x41) {
        uVar2 = CONCAT31((int3)((DAT_00536f84 & 0xffffff80) >> 8),
                         (char)(DAT_00536f84 & 0xffffff80) != -0x80);
      }
      else {
        DAT_005334dc = 0;
        uVar2 = FUN_0045799f();
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (uint)puVar1 & 0xffffff00;
  }
  return uVar2;
}


