
/* ==== FUN_004f84bc @ 004f84bc ==== 
 * signature: undefined __stdcall FUN_004f84bc(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 004f84bc-004f8607
 */

void FUN_004f84bc(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  undefined *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  uint local_c;
  int local_8;
  
  local_8 = (int)param_3;
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = *param_1;
  local_20 = param_1[1];
  FUN_004dc5bc(&local_30);
  FUN_004debdf(DAT_0053180e);
  local_c = FUN_00458410();
  local_16 = (undefined2)
             ((int)(((int)local_28._2_2_ - (int)local_20._2_2_) +
                   ((int)local_28._2_2_ - (int)local_20._2_2_ >> 0x1f & 7U)) >> 3);
  local_18 = (undefined2)
             ((int)(((int)local_2c._2_2_ - (int)local_24._2_2_) +
                   ((int)local_2c._2_2_ - (int)local_24._2_2_ >> 0x1f & 7U)) >> 3);
  local_1a = (undefined2)
             ((int)(((int)(short)local_2c - (int)(short)local_24) +
                   ((int)(short)local_2c - (int)(short)local_24 >> 0x1f & 7U)) >> 3);
  local_1c = (undefined2)
             ((int)(((int)(short)local_28 - (int)(short)local_20) +
                   ((int)(short)local_28 - (int)(short)local_20 >> 0x1f & 7U)) >> 3);
  FUN_004ddedf(10);
  FUN_004ddf65(&DAT_0052ceaa);
  sVar1 = 1;
  do {
    sVar2 = sVar1 + 1;
    FUN_004f844f(sVar1,(int)&local_2c);
    sVar1 = sVar2;
  } while (sVar2 < 5);
  FUN_004f844f(1,(int)&local_2c);
  FUN_004f844f(5,(int)&local_2c);
  FUN_004f844f(2,(int)&local_2c);
  FUN_004f844f(6,(int)&local_2c);
  FUN_004f844f(3,(int)&local_2c);
  FUN_004f844f(7,(int)&local_2c);
  FUN_004f844f(4,(int)&local_2c);
  FUN_004f844f(8,(int)&local_2c);
  sVar1 = 5;
  do {
    sVar2 = sVar1 + 1;
    FUN_004f844f(sVar1,(int)&local_2c);
    sVar1 = sVar2;
  } while (sVar2 < 9);
  FUN_004ddf49();
  FUN_004debdf(local_30);
  return;
}


