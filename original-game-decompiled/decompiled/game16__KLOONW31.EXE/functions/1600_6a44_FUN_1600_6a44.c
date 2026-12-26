
/* ==== FUN_1600_6a44 @ 1600:6a44 ==== 
 * signature: long __stdcall16far FUN_1600_6a44(undefined4 param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1600:6a44-1600:6aa0;1600:6aa2-1600:6ae5
 */

long __stdcall16far
FUN_1600_6a44(undefined4 param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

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
                      (unaff_CS,0x2896,(uint *)&UINT_1628_1620,1,0x18,0x6e5c,(uint *)&UINT_1628_1600
                       ,0x6e6a,(uint *)&UINT_1628_1600,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,0x2896,(uint *)&UINT_1628_1620,1,(undefined2 *)&DAT_1628_2886,
                       (uint *)&UINT_1628_1620,1,0x6888,(uint *)&UINT_1628_1600,param_1);
  }
  return lVar1;
}


