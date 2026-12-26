
/* ==== FUN_100224d0 @ 100224d0 ==== 
 * signature: int __stdcall FUN_100224d0(short * param_1)
 * body: 100224d0-1002253d
 */

int FUN_100224d0(short *param_1)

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


