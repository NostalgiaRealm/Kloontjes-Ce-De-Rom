
/* ==== FUN_1600_77d6 @ 1600:77d6 ==== 
 * signature: long __stdcall16far FUN_1600_77d6(undefined4 param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1600:77d6-1600:7832;1600:7834-1600:7877
 */

long __stdcall16far
FUN_1600_77d6(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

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
                      (unaff_CS,0x28b6,(uint *)&UINT_1628_1620,1,0x18,0x7bee,(uint *)&UINT_1628_1600
                       ,0x7bfc,(uint *)&UINT_1628_1600,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,0x28b6,(uint *)&UINT_1628_1620,1,0x28a6,(uint *)&UINT_1628_1620,1,
                       0x7638,(uint *)&UINT_1628_1600,param_1);
  }
  return lVar1;
}


