
/* ==== FUN_0046dde6 @ 0046dde6 ==== 
 * signature: undefined __stdcall FUN_0046dde6(ushort param_1)
 * body: 0046dde6-0046dec2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046dde6(ushort param_1)

{
  DAT_00534910 = DAT_005348ee;
  DAT_005348ee = DAT_005348ee + 1;
  DAT_00534912._0_2_ = FUN_00481e0c(param_1);
  DAT_00534912._2_2_ = 0xffff;
  DAT_0053491e = 0;
  _DAT_00534916 = 0;
  DAT_00534924 = 0;
  _DAT_0053491a = 0xffffffff;
  DAT_0053492a = 0;
  _DAT_00534920 = 0xffffffff;
  _DAT_00534926 = 0xffffffff;
  _DAT_0053492c = 0xffffffff;
  _DAT_00534930 = *(undefined4 *)(DAT_005348ea + 8);
  _DAT_00534934 = *(undefined2 *)(DAT_005348ea + 0x16);
  _DAT_00534938 = 0xffffffff;
  _DAT_00534936 = 0;
  FUN_004723ec(DAT_0053493c);
  FUN_004723ec(DAT_00534940);
  FUN_004723ec(DAT_00534944);
  FUN_004fbcdf(DAT_00534948);
  FUN_004fbcdf(DAT_0053494c);
  if ((*(byte *)(*DAT_005348f0 + 0x26) & 0x10) != 0) {
    DAT_0053491e = 1;
  }
  return;
}


