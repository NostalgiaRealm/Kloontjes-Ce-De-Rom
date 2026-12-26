
/* ==== FUN_1008_5c98 @ 1008:5c98 ==== 
 * signature: undefined1 * __cdecl16far FUN_1008_5c98(byte * param_1, undefined2 param_2)
 * body: 1008:5c98-1008:5cfa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1008_5c98(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  uVar1 = FUN_1008_692a(0,param_1,param_2,local_8,unaff_SS,(double *)0x16282a02);
  DAT_1628_29fc = local_8[0] - (int)param_1;
  DAT_1628_29fb = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1628_29fb = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1628_29fb = DAT_1628_29fb | 1;
  }
  DAT_1628_29fa = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1628_29fa;
}


