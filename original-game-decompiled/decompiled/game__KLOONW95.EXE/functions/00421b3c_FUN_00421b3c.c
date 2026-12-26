
/* ==== FUN_00421b3c @ 00421b3c ==== 
 * signature: short __stdcall FUN_00421b3c(int * param_1, uint param_2, int param_3, uint * param_4, char param_5)
 * body: 00421b3c-00421c0b
 */

short FUN_00421b3c(int *param_1,uint param_2,int param_3,uint *param_4,char param_5)

{
  short sVar1;
  size_t sVar2;
  byte *pbVar3;
  undefined4 unaff_EBX;
  undefined4 uVar4;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      sVar1 = FUN_0045d4fb((undefined4 *)*param_1,param_2,param_3,param_4,param_5);
      return sVar1;
    }
  }
  else if (param_4 != (uint *)0x0) {
    sVar2 = FUN_005038a0(param_4);
    pbVar3 = (byte *)FUN_005038de(param_4);
    uVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(undefined2)param_3);
    FUN_0040a606(0,param_2,uVar4,sVar2,pbVar3);
    FUN_00421c6d(param_1,param_2,sVar2);
    FUN_00421cfa(param_1,pbVar3,sVar2);
    if (param_5 == '\0') {
      FUN_0040a606(1,param_2,uVar4,sVar2,pbVar3);
    }
    FUN_00503904(param_4);
    if (param_5 != '\0') {
      FUN_00502f5f(param_4);
    }
    FUN_00421d8b(param_1);
    return (short)param_1[9];
  }
  return 0;
}


