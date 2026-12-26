
/* ==== FUN_10008d60 @ 10008d60 ==== 
 * signature: undefined4 __cdecl FUN_10008d60(undefined4 * param_1, uint param_2, uint param_3, uint param_4, ushort param_5)
 * body: 10008d60-10008e07
 */

undefined4 __cdecl
FUN_10008d60(undefined4 *param_1,uint param_2,uint param_3,uint param_4,ushort param_5)

{
  if ((uint)param_1[9] <= param_2) {
    FUN_100062b0(*param_1,s_Col__ld_out_of_range__max__lu_1002f6c0);
    return 0;
  }
  if ((uint)param_1[10] <= param_3) {
    FUN_100062b0(*param_1,s_Row__ld_out_of_range__max__lu_1002f6a0);
    return 0;
  }
  if ((uint)param_1[0xb] <= param_4) {
    FUN_100062b0(*param_1,s_Depth__ld_out_of_range__max__lu_1002f680);
    return 0;
  }
  if (*(short *)((int)param_1 + 0x72) == 2) {
    if (*(ushort *)((int)param_1 + 0x4e) <= param_5) {
      FUN_100062b0(*param_1,s_Sample__d_out_of_range__max__u_1002f660);
      return 0;
    }
  }
  return 1;
}


