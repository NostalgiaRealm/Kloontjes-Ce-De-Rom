
/* ==== FUN_00435758 @ 00435758 ==== 
 * signature: bool __stdcall FUN_00435758(int param_1)
 * body: 00435758-0043579b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00435758(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  _DAT_0052e5fc = param_1 + 5000;
  local_4 = FUN_0050350c(_DAT_0052e5fc);
  uVar1 = FUN_004a82a0();
  DAT_0052e600 = (short)uVar1;
  FUN_00434ed7(&local_4);
  return DAT_0052e600 == 0;
}


