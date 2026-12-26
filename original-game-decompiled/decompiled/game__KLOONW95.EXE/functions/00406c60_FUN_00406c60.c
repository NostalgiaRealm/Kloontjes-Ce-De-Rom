
/* ==== FUN_00406c60 @ 00406c60 ==== 
 * signature: undefined __stdcall FUN_00406c60(int param_1, short param_2, undefined4 * param_3, undefined4 param_4, short param_5)
 * body: 00406c60-00406d5f
 */

void FUN_00406c60(int param_1,short param_2,undefined4 *param_3,undefined4 param_4,short param_5)

{
  short sVar1;
  short local_34 [10];
  short local_20 [3];
  undefined4 local_1a;
  undefined2 uStack_16;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = (undefined4 *)(param_1 + 0x10);
  sVar1 = (short)*(char *)(param_1 + 0x30);
  FUN_004f94f1((int *)*local_8,local_34);
  FUN_004360a4(0,(int)*(short *)(*(int *)*local_8 + 0x3c),(int *)*local_8);
  local_14 = (uint *)FUN_004f22d2((int *)*local_8);
  local_1a = DAT_005317b4;
  uStack_16 = DAT_005317b8;
  FUN_0046af29();
  FUN_004eda45((int *)*local_8);
  FUN_004f262d(8,local_20,0,(int *)*local_8);
  FUN_0046af29();
  FUN_004dd934((short *)&local_10,sVar1,sVar1);
  FUN_0040696a(param_1,param_2,&local_10,1,param_5);
  FUN_004f23d6(0,(int)*(short *)(*(int *)*local_8 + 0x3c),local_14,0,(int *)*local_8);
  FUN_004f94bf((int *)*local_8,local_34);
  FUN_004dd934((short *)&local_10,-sVar1,-sVar1);
  FUN_0040696a(param_1,param_2,&local_10,1,param_5);
  FUN_0050351c(local_14);
  return;
}


