
/* ==== FUN_1208_04a0 @ 1208:04a0 ==== 
 * signature: undefined __stdcall16far FUN_1208_04a0(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, int * param_9, undefined2 param_10, int * param_11, undefined2 param_12)
 * body: 1208:04a0-1208:05c9
 */

void __stdcall16far
FUN_1208_04a0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             int *param_9,undefined2 param_10,int *param_11,undefined2 param_12)

{
  code *pcVar1;
  code *pcVar2;
  uint local_a;
  undefined4 local_8;
  
  DAT_1628_2ac0 = param_5;
  DAT_1628_2ac2 = param_6;
  DAT_1628_2ac4 = param_7;
  DAT_1628_2ac6 = param_8;
  DAT_1628_2ab8 = param_1;
  DAT_1628_2aba = param_2;
  DAT_1628_2abc = param_3;
  DAT_1628_2abe = param_4;
  DAT_1628_2b5c._0_2_ = 0;
  DAT_1628_2b5c._2_2_ = 0;
  FUN_1050_0882(0,CONCAT22(param_2,param_1),CONCAT22(param_4,param_3),
                (int *)CONCAT22(param_10,param_9),CONCAT22(param_6,param_5),
                CONCAT22(param_8,param_7),(int *)CONCAT22(param_12,param_11));
  FUN_1050_043c(0,param_9,param_10,(int *)CONCAT22(param_12,param_11));
  pcVar2 = (code *)FUN_1208_0397();
  local_8._2_2_ = (undefined2)((ulong)pcVar2 >> 0x10);
  pcVar1 = (code *)pcVar2;
  if ((pcVar2 != (code *)0x0) && (DAT_1628_2c20 != 0)) {
    for (local_a = 0; pcVar2 = (code *)CONCAT22(local_8._2_2_,pcVar1), local_a < DAT_1628_2c26;
        local_a = local_a + 1) {
      (*pcVar1)(0x1050,DAT_1628_2c20,DAT_1628_2b10,DAT_1628_2b12,DAT_1628_2b0c);
      DAT_1628_2b10 = DAT_1628_2c2e + DAT_1628_2b10;
      DAT_1628_2b0c = DAT_1628_2c2c + DAT_1628_2b0c;
    }
  }
  if (((int)DAT_1628_2b5c != 0) || (DAT_1628_2b5c._2_2_ != 0)) {
    local_8 = pcVar2;
    FUN_1138_005a((int)DAT_1628_2b5c,DAT_1628_2b5c._2_2_);
  }
  return;
}


