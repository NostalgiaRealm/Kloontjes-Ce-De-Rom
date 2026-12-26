
/* ==== FUN_0040f3f2 @ 0040f3f2 ==== 
 * signature: uint __stdcall FUN_0040f3f2(short param_1, ushort param_2, uint param_3, DWORD_PTR param_4)
 * body: 0040f3f2-0040f440
 */

uint FUN_0040f3f2(short param_1,ushort param_2,uint param_3,DWORD_PTR param_4)

{
  uint uVar1;
  
  if ((param_2 != 0x803) && (param_2 != 0x804)) {
    uVar1 = mciSendCommandA((int)param_1,(uint)param_2,param_3 | 0x20,param_4);
    if (uVar1 != 0) goto LAB_0040f439;
  }
  uVar1 = mciSendCommandA((int)param_1,(uint)param_2,param_3,param_4);
LAB_0040f439:
  return uVar1 & 0xffff;
}


