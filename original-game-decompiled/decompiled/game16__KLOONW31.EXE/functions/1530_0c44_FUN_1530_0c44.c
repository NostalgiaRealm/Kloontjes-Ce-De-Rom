
/* ==== FUN_1530_0c44 @ 1530:0c44 ==== 
 * signature: undefined __stdcall16far FUN_1530_0c44(undefined4 * param_1)
 * body: 1530:0c44-1530:0c8b
 */

void __stdcall16far FUN_1530_0c44(undefined4 *param_1)

{
  long lVar1;
  
  lVar1 = FUN_15f8_bdea((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if ((int)((ulong)lVar1 >> 0x10) != 0 || (int)lVar1 != 0) {
    FUN_15d0_f3f0(lVar1,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
    FUN_1198_0544(DAT_1628_2592);
    FUN_11b8_2124(CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                           (int)*(undefined4 *)0x4660 + 0xfa8));
  }
  return;
}


