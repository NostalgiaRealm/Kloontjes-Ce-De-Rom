
/* ==== FUN_15c0_adf0 @ 15c0:adf0 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_adf0(long param_1, undefined4 * param_2, int param_3)
 * body: 15c0:adf0-15c0:ae72
 */

undefined2 __stdcall16far FUN_15c0_adf0(long param_1,undefined4 *param_2,int param_3)

{
  undefined2 unaff_CS;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    if (param_1 < 0x128) {
      return 0;
    }
    *param_2 = 0x128;
    param_2[1] = 0x63646976;
    param_2[2] = 0x5243414d;
    param_2[3] = 0x10;
    param_2[4] = 0x10000;
    param_2[5] = 0x104;
    LSTRCPY(unaff_CS,(undefined2 *)&DAT_1628_1f4c,(uint *)&UINT_1628_1620,param_2 + 10);
    LSTRCPY(0x1778,(undefined2 *)&DAT_1628_1f6a,(uint *)&UINT_1628_1620,param_2 + 6);
  }
  return 0x128;
}


