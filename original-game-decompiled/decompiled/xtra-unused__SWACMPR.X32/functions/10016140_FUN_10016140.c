
/* ==== FUN_10016140 @ 10016140 ==== 
 * signature: int __stdcall FUN_10016140(short * param_1)
 * body: 10016140-100161ad
 */

int FUN_10016140(short *param_1)

{
  short sVar1;
  int local_4;
  
  sVar1 = param_1[0x30];
  if (sVar1 == 0) {
    return (-(uint)(*param_1 == 2) & 0x34) + 0x4a;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return local_4;
    }
    return (-(uint)(*param_1 == 2) & 0x46) + 0x62;
  }
  return (-(uint)(*param_1 == 2) & 0x34) + 0x4a;
}


