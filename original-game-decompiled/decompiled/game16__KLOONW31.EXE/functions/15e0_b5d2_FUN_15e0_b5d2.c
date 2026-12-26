
/* ==== FUN_15e0_b5d2 @ 15e0:b5d2 ==== 
 * signature: long __stdcall16far FUN_15e0_b5d2(undefined4 param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 15e0:b5d2-15e0:b630;15e0:b632-15e0:b6a0
 */

long __stdcall16far
FUN_15e0_b5d2(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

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
                      (unaff_CS,0x27f6,(uint *)&UINT_1628_1620,1,0x1a,0xbc8c,(uint *)&UINT_1628_15e0
                       ,0xbc9a,(uint *)&UINT_1628_15e0,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,0x27f6,(uint *)&UINT_1628_1620,1,0x2a86,(uint *)&UINT_1628_1620,1,
                       0xb25c,(uint *)&UINT_1628_15e0,param_1);
    if (lVar1 == 0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x27f6,(uint *)&UINT_1628_1620,1,(undefined2 *)&DAT_1628_2046,
                         (uint *)&UINT_1628_1620,1,0xb45e,(uint *)&UINT_1628_15e0,param_1);
    }
  }
  return lVar1;
}


