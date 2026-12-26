
/* ==== FUN_13c0_0012 @ 13c0:0012 ==== 
 * signature: int __stdcall16far FUN_13c0_0012(undefined2 * param_1)
 * body: 13c0:0012-13c0:00a2
 */

int __stdcall16far FUN_13c0_0012(undefined2 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  if (0xf < DAT_1628_0178) {
    return -2;
  }
  DAT_1628_0182 = DAT_1628_0182 + 1;
  _WSPRINTF();
  iVar1 = FUN_15c0_aad6();
  if (iVar1 == 0) {
    *param_1 = 0;
    DAT_1628_0178 = DAT_1628_0178 + 1;
    FUN_1210_0000(1);
  }
  return iVar1;
}


