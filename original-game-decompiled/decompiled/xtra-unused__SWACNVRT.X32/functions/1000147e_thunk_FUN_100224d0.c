
/* ==== thunk_FUN_100224d0 @ 1000147e ==== 
 * signature: int __stdcall thunk_FUN_100224d0(short * param_1)
 * body: 1000147e-10001482
 * thunk to: FUN_100224d0
 */

int thunk_FUN_100224d0(short *param_1)

{
  short sVar1;
  int iStack_4;
  
  sVar1 = param_1[0x30];
  if (sVar1 == 0) {
    return (-(uint)(*param_1 == 2) & 0x34) + 0x4a;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return iStack_4;
    }
    return (-(uint)(*param_1 == 2) & 0x46) + 0x62;
  }
  return (-(uint)(*param_1 == 2) & 0x34) + 0x4a;
}


