
/* ==== FUN_10010844 @ 10010844 ==== 
 * signature: undefined __cdecl FUN_10010844(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10010844-10010aac
 */

void __cdecl FUN_10010844(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d380;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc0;
  local_20 = *(int *)(param_3 + 0x40);
  local_2c = param_1[3];
  local_28 = param_1[4];
  local_24 = *(int *)(local_20 + 0x58);
  local_8 = 0;
  puVar1 = &stack0xffffffc0;
  if (*(int *)(local_20 + 0x68) != 0) {
    (**(code **)(*(int *)*param_2 + 0x24))(*param_2,param_1[2]);
    (**(code **)(*(int *)*param_2 + 0x14))(*param_2,param_1[2]);
    param_1[2] = 0;
    *(undefined4 *)(local_20 + 0x68) = 0;
    *(undefined4 *)(local_20 + 0x6c) = 0;
    puVar1 = local_1c;
  }
  local_1c = puVar1;
  if (*(int *)(local_20 + 0x4c) != 0) {
    (**(code **)(*(int *)*param_2 + 0x24))(*param_2,*param_1);
    (**(code **)(*(int *)*param_2 + 0x14))(*param_2,*param_1);
    *param_1 = 0;
    *(undefined4 *)(local_20 + 0x4c) = 0;
    *(undefined4 *)(local_20 + 0x50) = 0;
    *(undefined4 *)(local_20 + 300) = 0;
    *(undefined4 *)(local_20 + 0x130) = 0;
  }
  if (param_1[1] != 0) {
    FUN_1000f851(param_2[2],*param_2,param_3);
    if (*(short *)(local_20 + 0x80) == 4) {
      FUN_1000efd2(*(int *)(local_20 + 0x54),(short *)&local_2c,(int)*(short *)(param_1 + 5),
                   (int)*(short *)((int)param_1 + 0x16),local_24);
    }
    (**(code **)(*(int *)*param_2 + 0x24))(*param_2,param_1[1]);
    *(undefined4 *)(local_20 + 0x54) = 0;
    *(undefined4 *)(local_20 + 0x58) = 0;
    *(undefined4 *)(local_20 + 0x134) = 0;
    *(undefined4 *)(local_20 + 0x138) = 0;
    if ((param_2[3] != 0) && (*(char *)(local_20 + 0x5e) == '\x01')) {
      FUN_1000f0bf((int *)param_2[3],(int *)param_2[2],(int *)*param_2,param_1[1],(short *)&local_2c
                   ,(int)*(short *)(param_1 + 5),(int)*(short *)((int)param_1 + 0x16),local_24);
    }
    FUN_1000ed8e(param_2,(int)param_1,(short *)&local_2c,local_24);
    (**(code **)(*(int *)*param_2 + 0x14))(*param_2,param_1[1]);
    param_1[1] = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


