
/* ==== FUN_00478468 @ 00478468 ==== 
 * signature: undefined4 __stdcall FUN_00478468(int * param_1, int param_2, undefined4 * param_3, char param_4)
 * body: 00478468-004784ce
 */

uint FUN_00478468(int *param_1,int param_2,undefined4 *param_3,char param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  short sVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((param_2 < 0) || (in_EAX = *param_1, *(int *)(in_EAX + 8) <= param_2)) {
    if (param_4 != '\0') goto LAB_004784c7;
    sVar2 = 0x3f;
  }
  else {
    local_c = *(undefined4 *)(in_EAX + 0x18 + param_2 * 8);
    local_10 = *(int *)(in_EAX + param_2 * 8 + 0x14);
    uVar1 = FUN_00481866(&local_10,&local_8);
    if ((char)uVar1 != '\0') {
      *param_3 = 4;
      param_3[1] = local_8;
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
    sVar2 = 0x3e;
  }
  in_EAX = FUN_004816f0(sVar2);
LAB_004784c7:
  return in_EAX & 0xffffff00;
}


