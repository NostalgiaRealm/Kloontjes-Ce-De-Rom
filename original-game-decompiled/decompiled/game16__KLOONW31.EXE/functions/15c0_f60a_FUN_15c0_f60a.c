
/* ==== FUN_15c0_f60a @ 15c0:f60a ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_f60a(char param_1, int param_2, int param_3, int * param_4, undefined2 param_5)
 * body: 15c0:f60a-15c0:f6c4
 */

undefined2 __stdcall16far
FUN_15c0_f60a(char param_1,int param_2,int param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined1 extraout_AH;
  undefined1 uVar5;
  int in_DX;
  undefined4 uVar6;
  ulong uVar7;
  undefined1 local_9;
  undefined4 local_6;
  
  local_9 = 0;
  puVar3 = FUN_11a8_00a8(param_3,(undefined4 *)CONCAT22(param_5,param_4));
  local_6 = (uint *)CONCAT22(in_DX,puVar3);
  if (in_DX != 0 || puVar3 != (uint *)0x0) {
    uVar6 = FUN_1068_03d0((uint *)CONCAT22(in_DX,puVar3));
    if ((int)uVar6 != 0) {
      uVar7 = FUN_1070_0000(1,0x18,1);
      uVar2 = puVar3[1];
      pbVar4 = (byte *)(*local_6 + param_2);
      iVar1 = (int)uVar6 - param_2;
      if (param_1 == '\0') {
        FUN_1600_382c(iVar1,pbVar4,uVar2,pbVar4,uVar2);
      }
      else {
        FUN_1088_06d4(0,iVar1,pbVar4,uVar2,pbVar4,uVar2);
      }
      FUN_1070_0000(uVar7,0x18,1);
      FUN_11b8_0bfa((undefined4 *)puVar3,in_DX,param_3,(int *)CONCAT22(param_5,param_4));
      local_9 = 1;
    }
  }
  uVar5 = 0;
  if (in_DX != 0 || puVar3 != (uint *)0x0) {
    FUN_1058_0774((long *)local_6);
    uVar5 = extraout_AH;
  }
  return CONCAT11(uVar5,local_9);
}


