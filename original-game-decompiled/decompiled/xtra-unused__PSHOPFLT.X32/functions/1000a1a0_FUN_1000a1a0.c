
/* ==== FUN_1000a1a0 @ 1000a1a0 ==== 
 * signature: undefined4 __cdecl FUN_1000a1a0(ushort * param_1, short * param_2)
 * body: 1000a1a0-1000a2f6
 */

undefined4 __cdecl FUN_1000a1a0(ushort *param_1,short *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 == 0) {
    *param_2 = -1 - *param_1;
    param_2[1] = -1 - uVar1;
    param_2[2] = -1 - uVar2;
  }
  else {
    uVar4 = (uint)*param_1 + (uint)uVar3;
    uVar5 = (uint)uVar3 + (uint)uVar1;
    uVar6 = (uint)uVar3 + (uint)uVar2;
    if (uVar4 < 0xffff) {
      *param_2 = -1 - (short)uVar4;
    }
    else {
      *param_2 = 0;
    }
    if (uVar5 < 0xffff) {
      param_2[1] = -1 - (short)uVar5;
    }
    else {
      param_2[1] = 0;
    }
    if (uVar6 < 0xffff) {
      param_2[2] = -1 - (short)uVar6;
    }
    else {
      param_2[2] = 0;
    }
  }
  return 0;
}


