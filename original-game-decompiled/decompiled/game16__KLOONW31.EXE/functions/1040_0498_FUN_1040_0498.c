
/* ==== FUN_1040_0498 @ 1040:0498 ==== 
 * signature: undefined __stdcall16far FUN_1040_0498(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4, ulong * param_5, undefined2 param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int * param_12, int * param_13)
 * body: 1040:0498-1040:04be;1040:04c0-1040:057b
 */

void __stdcall16far
FUN_1040_0498(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,ulong *param_5,
             undefined2 param_6,uint param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,undefined4 param_11,int *param_12,int *param_13)

{
  undefined2 uVar1;
  
  if (((param_9._2_2_ - param_8._2_2_) + param_10._2_2_ == param_11._2_2_) &&
     (((int)param_9 - (int)param_8) + (int)param_10 == (int)param_11)) {
    DAT_1628_2792 = 1;
  }
  else {
    DAT_1628_2792 = 0;
  }
  DAT_1628_2796 = ((int *)param_13)[0x10];
  uVar1 = (undefined2)((ulong)param_12 >> 0x10);
  DAT_1628_2794 = ((int *)param_12)[0x10];
  if ((((((DAT_1628_2792 != 0) && (DAT_1628_0f62 == 0)) && (DAT_1628_2c12 == 0)) &&
       ((DAT_1628_2796 == 8 && (DAT_1628_2794 == 8)))) && ((param_7 == 0 || (param_7 == 8)))) &&
     ((**(long **)CONCAT22(param_4,param_3) == **(long **)CONCAT22(param_6,param_5) &&
      ((int *)CONCAT22(param_2,param_1) == (int *)0x0)))) {
    if ((*(byte *)((int)(int *)param_12 + 0x33) & 1) != 0) {
      FUN_1048_0302((int)param_8,param_8._2_2_,(int)param_9,param_9._2_2_,(int)param_10,
                    param_10._2_2_,(int)param_11,param_11._2_2_,param_12,(undefined4 *)param_13);
      return;
    }
  }
  FUN_1050_152e((int *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_4,param_3),
                (ulong *)CONCAT22(param_6,param_5),param_7,param_8,param_9,param_10,param_11,
                param_12,param_13);
  return;
}


