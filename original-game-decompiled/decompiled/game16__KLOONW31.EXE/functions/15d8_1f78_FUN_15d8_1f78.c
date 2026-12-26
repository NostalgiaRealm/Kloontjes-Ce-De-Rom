
/* ==== FUN_15d8_1f78 @ 15d8:1f78 ==== 
 * signature: int __stdcall16far FUN_15d8_1f78(int param_1, undefined4 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined4 * param_6, undefined2 param_7, undefined2 param_8, undefined4 param_9)
 * body: 15d8:1f78-15d8:1fa0;15d8:1fa2-15d8:2021
 */

int __stdcall16far
FUN_15d8_1f78(int param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined4 *param_6,undefined2 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = 1;
  if ((undefined4 *)CONCAT22(param_7,param_6) != (undefined4 *)0x0) {
    uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    if (param_9._2_2_ < *(uint *)((int)DAT_1628_25c2 + 4)) {
      iVar1 = param_9._2_2_ * 0x114 + (int)DAT_1628_25c2;
      if (*(int *)(iVar1 + 0x1c) != 0) {
        (*DAT_1628_260e)();
        *(undefined2 *)(iVar1 + 0x1c) = 0;
      }
      *(undefined2 *)(iVar1 + 0x24) = 0;
      iVar1 = FUN_15d8_0730(param_1,param_2,(uint)(param_3 == 1),CONCAT22(param_5,param_4),
                            (undefined4 *)CONCAT22(param_7,param_6),CONCAT22((int)param_9,param_8),
                            param_9._2_2_);
      FUN_15d8_034e();
    }
    else {
      iVar1 = 3;
    }
  }
  return iVar1;
}


