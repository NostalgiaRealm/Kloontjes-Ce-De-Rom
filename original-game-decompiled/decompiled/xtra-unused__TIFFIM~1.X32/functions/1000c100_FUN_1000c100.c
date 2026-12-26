
/* ==== FUN_1000c100 @ 1000c100 ==== 
 * signature: undefined4 __cdecl FUN_1000c100(undefined4 * param_1)
 * body: 1000c100-1000c152
 */

undefined4 __cdecl FUN_1000c100(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_1000c2e0(*(short *)(param_1 + 0x11));
  if (ppuVar1 != (undefined **)0x0) {
    FUN_100062b0(*param_1,s__s__s_decoding_is_not_implemente_10030164);
    return 0xffffffff;
  }
  FUN_100062b0(*param_1,s_Compression_scheme__u__s_decodin_1003012c);
  return 0xffffffff;
}


