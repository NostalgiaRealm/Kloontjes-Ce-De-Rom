
/* ==== FUN_004658bb @ 004658bb ==== 
 * signature: undefined __stdcall FUN_004658bb(void)
 * body: 004658bb-00465975
 */

void FUN_004658bb(void)

{
  if (DAT_0053180e == (undefined *)0x0) {
    DAT_00531804 = '\x01';
    if (DAT_00531803 == '\0') {
      if (DAT_005317f8 == '\0') {
        DAT_0053180e = (undefined *)FUN_004fd7a1(1000,0x5351c8,-1);
      }
      else {
        DAT_0053180e = (undefined *)FUN_0042a688(1000,0x5351c8,-1);
      }
    }
    else {
      DAT_0053180e = &DAT_005351c8;
      if (DAT_005317f8 == '\0') {
        FUN_004dde82((undefined2 *)&DAT_005351c8);
      }
      else {
        FUN_004ddd7b((undefined2 *)&DAT_005351c8);
      }
      FUN_004de200(0x200,0x156);
      FUN_004358b4((int)DAT_0053180e,(undefined2 *)(DAT_0053180e + 0x10));
    }
  }
  if ((DAT_00531804 != '\0') && (DAT_00531803 == '\0')) {
    FUN_004fe8d8(DAT_0053180e,0,0,'\x01');
    FUN_004feb53(DAT_0053180e,0x10,0x10,'\x01');
  }
  return;
}


