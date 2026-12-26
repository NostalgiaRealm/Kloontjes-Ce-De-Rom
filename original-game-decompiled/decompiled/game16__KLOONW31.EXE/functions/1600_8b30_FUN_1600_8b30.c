
/* ==== FUN_1600_8b30 @ 1600:8b30 ==== 
 * signature: long __stdcall16far FUN_1600_8b30(undefined4 param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1600:8b30-1600:8b8e;1600:8b90-1600:8cb2
 */

long __stdcall16far
FUN_1600_8b30(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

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
                      (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,0x2c,0x902a,(uint *)&UINT_1628_1600
                       ,0x9058,(uint *)&UINT_1628_1600,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,(undefined2 *)&DAT_1628_2046,
                       (uint *)&UINT_1628_1620,1,0x859a,(uint *)&UINT_1628_1600,param_1);
    if (lVar1 == 0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6104__MATH___floating_point_err_1628_2252 + 0x14,
                         (uint *)&UINT_1628_1620,1,0x8772,(uint *)&UINT_1628_1600,param_1);
      if (lVar1 == 0) {
        lVar1 = (*(code *)(undefined *)param_2)
                          (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,
                           (char *)s_M6104__MATH___floating_point_err_1628_2252 + 0x24,
                           (uint *)&UINT_1628_1620,1,0x893c,(uint *)&UINT_1628_1600,param_1);
        if (lVar1 == 0) {
          lVar1 = (*(code *)(undefined *)param_2)
                            (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,
                             (char *)s_M6106__MATH___floating_point_err_1628_22b7 + 0x1f,
                             (uint *)&UINT_1628_1620,1,0x7f5a,(uint *)&UINT_1628_1600,param_1);
          if (lVar1 == 0) {
            lVar1 = (*(code *)(undefined *)param_2)
                              (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,
                               (char *)s_M6107__MATH___floating_point_err_1628_22e8 + 0xe,
                               (uint *)&UINT_1628_1620,1,0x817a,(uint *)&UINT_1628_1600,param_1);
            if (lVar1 == 0) {
              lVar1 = (*(code *)(undefined *)param_2)
                                (unaff_CS,0x28c6,(uint *)&UINT_1628_1620,1,
                                 (char *)s_M6103__MATH___floating_point_err_1628_221d + 0x29,
                                 (uint *)&UINT_1628_1620,1,0x838a,(uint *)&UINT_1628_1600,param_1);
            }
          }
        }
      }
    }
  }
  return lVar1;
}


