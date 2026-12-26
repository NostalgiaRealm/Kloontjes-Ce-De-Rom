
/* ==== FUN_0047918a @ 0047918a ==== 
 * signature: undefined4 __stdcall FUN_0047918a(int * param_1, char param_2, short param_3, int * param_4)
 * body: 0047918a-004791bd
 */

undefined4 FUN_0047918a(int *param_1,char param_2,short param_3,int *param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  if (param_3 == 0x60) {
    sVar1 = 1;
  }
  else {
    if (param_3 != 0x61) {
      return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
    }
    sVar1 = 0;
  }
  uVar2 = FUN_004789ec(param_1,sVar1,param_2,param_4);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


