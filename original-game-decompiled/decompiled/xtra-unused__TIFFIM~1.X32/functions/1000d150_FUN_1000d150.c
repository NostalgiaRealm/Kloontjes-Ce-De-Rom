
/* ==== FUN_1000d150 @ 1000d150 ==== 
 * signature: undefined4 __cdecl FUN_1000d150(undefined4 * param_1, ushort param_2, ushort param_3, ushort * param_4, uint param_5, ushort * param_6)
 * body: 1000d150-1000d1e3
 */

undefined4 __cdecl
FUN_1000d150(undefined4 *param_1,ushort param_2,ushort param_3,ushort *param_4,uint param_5,
            ushort *param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  
  *param_4 = param_3;
  param_4[1] = param_2;
  *(uint *)(param_4 + 2) = param_5;
  if (2 < param_5) {
    uVar2 = FUN_1000d780(param_1,param_4,(undefined4 *)param_6);
    return uVar2;
  }
  if (*(short *)(param_1 + 0x42) == 0x4d4d) {
    uVar1 = *param_6;
    *(uint *)(param_4 + 4) = (uint)uVar1 << 0x10;
    if (param_5 == 2) {
      *(uint *)(param_4 + 4) = CONCAT22(uVar1,param_6[1]);
      return 1;
    }
  }
  else {
    uVar1 = *param_6;
    *(uint *)(param_4 + 4) = (uint)uVar1;
    if (param_5 == 2) {
      *(uint *)(param_4 + 4) = CONCAT22(param_6[1],uVar1);
    }
  }
  return 1;
}


