
/* ==== FUN_10007d00 @ 10007d00 ==== 
 * signature: undefined4 __stdcall FUN_10007d00(byte * param_1, undefined4 * param_2)
 * body: 10007d00-10007d3c
 */

undefined4 FUN_10007d00(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_24 [5];
  undefined4 local_10;
  
  iVar1 = FUN_10011f41(param_1,local_24);
  if (iVar1 != 0) {
    return 0x80040384;
  }
  *param_2 = local_10;
  return 0;
}


