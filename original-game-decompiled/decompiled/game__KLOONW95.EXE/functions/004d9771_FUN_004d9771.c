
/* ==== FUN_004d9771 @ 004d9771 ==== 
 * signature: short __stdcall FUN_004d9771(int param_1, short param_2, ushort param_3)
 * body: 004d9771-004d97f4
 */

short FUN_004d9771(int param_1,short param_2,ushort param_3)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  short local_14 [4];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_8 = 1;
  local_6 = 1;
  local_c = 1;
  local_a = 1;
  FUN_004d887f(local_14);
  if ((*(int *)(DAT_005365d0 + 0x68) == 0) ||
     (pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x28), pcVar1 == (code *)0x0)) {
    uVar3 = FUN_004d971e(param_3,(byte *)(param_2 + param_1));
    sVar2 = (short)uVar3 + *(short *)(DAT_0052adb4 + 0x158);
  }
  else {
    sVar2 = (*pcVar1)((int)(short)param_3,param_2 + param_1,&local_8,&local_c,local_14);
  }
  return sVar2;
}


