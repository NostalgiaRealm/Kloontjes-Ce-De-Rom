
/* ==== FUN_0047a052 @ 0047a052 ==== 
 * signature: undefined4 __stdcall FUN_0047a052(uint * param_1)
 * body: 0047a052-0047a13d
 */

undefined4 FUN_0047a052(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  *(undefined1 *)(*param_1 + 0x12) = 1;
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(0x19);
  }
  else {
    piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar2;
    local_8 = piVar2[1];
    bVar1 = FUN_004711b0(&local_c);
    if (bVar1) {
      if ((short)local_8 == 0x5a) {
        FUN_0047a00c(param_1);
      }
      else {
        if ((short)local_8 == 0x5b) {
          local_c = 1;
          local_8 = FUN_00481e3f(*(short *)(*param_1 + 0x10));
        }
        else {
          if (((short)local_8 < 0x96) || (0x97 < (short)local_8)) {
            FUN_00479e71((uint *)0x0,param_1);
            return 0;
          }
          FUN_00479ca9(&local_c,*(uint **)(*param_1 + 8),'\x01');
          if (DAT_00534a02 != 0) {
            return 0;
          }
        }
        FUN_00482f0c(&local_c);
      }
    }
    else {
      FUN_004816b1(0xb);
    }
  }
  return 0;
}


