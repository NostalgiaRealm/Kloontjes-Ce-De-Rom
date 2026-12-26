
/* ==== FUN_00473719 @ 00473719 ==== 
 * signature: short __stdcall FUN_00473719(short param_1, int param_2, int param_3, int param_4)
 * body: 00473719-004737d4
 */

short FUN_00473719(short param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint *puVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  int local_20 [5];
  undefined2 local_a;
  short sStack_8;
  undefined4 local_5;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  sVar3 = 0;
  local_5 = CONCAT31((int3)unaff_EBP,'\x01' - (param_4 == 1));
  FUN_00472d85(param_1,&sStack_8,&local_a);
  puVar2 = DAT_005349ae;
  uVar1 = *(ushort *)(*DAT_005349ae + 0x26);
  if ((((char)local_5 == '\0') && ((uVar1 & 1) == 0)) && ((uVar1 & 0x40) == 0)) goto LAB_004737be;
  if ((uVar1 & 0x40) == 0) {
LAB_0047377f:
    sVar3 = FUN_0047365c(param_2,puVar2,param_3,(char)local_5);
    if (sVar3 == 0) {
      uVar4 = FUN_004734e8(param_2,DAT_005349aa,*(int *)(*puVar2 + 0x20));
      sVar3 = (short)uVar4;
    }
  }
  else {
    sVar3 = FUN_00473306(local_20,param_2,(int *)DAT_005349ae);
    if (sVar3 == 0) goto LAB_0047377f;
  }
  if ((uVar1 & 0x40) != 0) {
    sVar3 = FUN_004733b5(local_20,sVar3,(int *)puVar2);
  }
LAB_004737be:
  FUN_00472db8(sStack_8,local_a);
  return sVar3;
}


