
/* ==== FUN_1610_9ee8 @ 1610:9ee8 ==== 
 * signature: long __stdcall16far FUN_1610_9ee8(undefined4 param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1610:9ee8-1610:9f46;1610:9f48-1610:9fb6
 */

long __stdcall16far
FUN_1610_9ee8(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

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
                      (unaff_CS,(undefined2 *)&DAT_1628_2c36,(uint *)&UINT_1628_1620,1,0x3a,0x947e,
                       (uint *)&UINT_1628_1610,0x9514,(uint *)&UINT_1628_1610,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,(undefined2 *)&DAT_1628_2c36,(uint *)&UINT_1628_1620,1,0x2a46,
                       (uint *)&UINT_1628_1620,1,0x9b8c,(uint *)&UINT_1628_1610,param_1);
    if (lVar1 == 0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2c36,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_2046,(uint *)&UINT_1628_1620,1,0x9d74,
                         (uint *)&UINT_1628_1610,param_1);
    }
  }
  return lVar1;
}


