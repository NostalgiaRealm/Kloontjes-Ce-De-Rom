
/* ==== FUN_1600_62c6 @ 1600:62c6 ==== 
 * signature: long __stdcall16far FUN_1600_62c6(undefined4 param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1600:62c6-1600:6322;1600:6324-1600:6367
 */

long __stdcall16far
FUN_1600_62c6(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  uint *unaff_CS;
  long lVar1;
  
  if (((int)param_4 != 0) || (param_4._2_2_ != 0)) {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 == 0) {
      return 0;
    }
  }
  if (param_3 == (undefined *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (*(code *)(undefined *)param_3)
                      (unaff_CS,(undefined4 *)&DAT_1628_2876,(uint *)&UINT_1628_1620,1,0x18,0x66de,
                       (uint *)&UINT_1628_1600,0x66ec,(uint *)&UINT_1628_1600,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,(undefined4 *)&DAT_1628_2876,(uint *)&UINT_1628_1620,1,
                       (char *)s_M6104__MATH___floating_point_err_1628_2252 + 4,
                       (uint *)&UINT_1628_1620,1,0x6128,(uint *)&UINT_1628_1600,param_1);
  }
  return lVar1;
}


