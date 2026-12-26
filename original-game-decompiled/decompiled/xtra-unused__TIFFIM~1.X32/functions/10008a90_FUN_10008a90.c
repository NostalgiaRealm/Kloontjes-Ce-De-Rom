
/* ==== FUN_10008a90 @ 10008a90 ==== 
 * signature: uint __cdecl FUN_10008a90(undefined4 * param_1, uint param_2, ushort param_3)
 * body: 10008a90-10008af0
 */

uint __cdecl FUN_10008a90(undefined4 *param_1,uint param_2,ushort param_3)

{
  uint uVar1;
  
  uVar1 = param_2 / (uint)param_1[0x14];
  if (*(short *)((int)param_1 + 0x72) == 2) {
    if (*(ushort *)((int)param_1 + 0x4e) <= param_3) {
      FUN_100062b0(*param_1,s__u__Sample_out_of_range__max__u_1002f640);
      return 0;
    }
    uVar1 = uVar1 + param_1[0x2f] * (uint)param_3;
  }
  return uVar1;
}


