
/* ==== FUN_11f8_09a6 @ 11f8:09a6 ==== 
 * signature: undefined __stdcall16far FUN_11f8_09a6(char param_1, uint * param_2, undefined2 param_3)
 * body: 11f8:09a6-11f8:09d2;11f8:09d4-11f8:0a05
 */

void __stdcall16far FUN_11f8_09a6(char param_1,uint *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (param_1 == '\0') {
    FUN_1120_005c(CONCAT22((int)param_2[1] >> 0xf | *param_2,param_2[1]),
                  (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x96));
  }
  else {
    FUN_11e0_02c0(CONCAT22((int)param_2[1] >> 0xf | *param_2,param_2[1]),
                  (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x96));
  }
  FUN_15d0_8fba((uint)*(undefined4 *)param_2,(int)((ulong)*(undefined4 *)param_2 >> 0x10));
  return;
}


