
/* ==== FUN_15f8_963e @ 15f8:963e ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_963e(int param_1, long param_2)
 * body: 15f8:963e-15f8:9650;15f8:9652-15f8:968d
 */

undefined4 __stdcall16far FUN_15f8_963e(int param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((long)*(int *)0xbcfc != param_2 + -1) {
    param_2._0_2_ = (int)(param_2 + -1);
    FUN_1058_083e((int)param_2);
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcf6 >> 0x10);
  iVar1 = (int)*(undefined4 *)*(undefined4 *)0xbcf6;
  return CONCAT22(*(undefined2 *)(param_1 * 4 + iVar1 + -2),
                  *(undefined2 *)(param_1 * 4 + iVar1 + -4));
}


