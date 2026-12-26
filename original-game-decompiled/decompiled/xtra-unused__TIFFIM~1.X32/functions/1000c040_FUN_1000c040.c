
/* ==== FUN_1000c040 @ 1000c040 ==== 
 * signature: undefined4 __cdecl FUN_1000c040(undefined4 * param_1)
 * body: 1000c040-1000c092
 */

undefined4 __cdecl FUN_1000c040(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_1000c2e0(*(short *)(param_1 + 0x11));
  if (ppuVar1 != (undefined **)0x0) {
    FUN_100062b0(*param_1,s__s__s_encoding_is_not_implemente_100300fc);
    return 0xffffffff;
  }
  FUN_100062b0(*param_1,s_Compression_scheme__u__s_encodin_100300c4);
  return 0xffffffff;
}


