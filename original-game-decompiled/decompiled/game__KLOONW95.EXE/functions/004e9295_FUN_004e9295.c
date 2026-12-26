
/* ==== FUN_004e9295 @ 004e9295 ==== 
 * signature: uint __stdcall FUN_004e9295(int * param_1, uint param_2, ushort param_3, ushort param_4, uint param_5)
 * body: 004e9295-004e92f2
 */

uint FUN_004e9295(int *param_1,uint param_2,ushort param_3,ushort param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  
  if (*param_1 == 0x756d69) {
    param_2 = (param_2 >> 7) * 0x22;
  }
  else if (*param_1 == 0x776d69) {
    uVar1 = FUN_004e935a((uint)param_3,(uint)param_4,param_5);
    iVar2 = FUN_004e938a((ushort)uVar1);
    param_2 = (param_2 / (uint)(iVar2 * 2)) * (uVar1 & 0xffff);
  }
  return param_2;
}


