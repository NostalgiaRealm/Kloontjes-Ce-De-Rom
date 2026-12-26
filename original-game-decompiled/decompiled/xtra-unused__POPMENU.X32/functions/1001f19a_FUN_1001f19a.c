
/* ==== FUN_1001f19a @ 1001f19a ==== 
 * signature: undefined4 __cdecl FUN_1001f19a(HDC param_1)
 * body: 1001f19a-1001f1dc;1001f1e2-1001f258
 */

undefined4 __cdecl FUN_1001f19a(HDC param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined2 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = param_1;
  if (param_1 == (HDC)0x0) {
    local_c = (HDC)FUN_1001fab6();
    if (local_c == (HDC)0x0) {
      uVar1 = FUN_10006d80();
      goto LAB_1001f230;
    }
  }
  uVar2 = GetDeviceCaps(local_c,0xc);
  GetDeviceCaps(local_c,0xe);
  uVar1 = uVar2 & 0xffff;
  if (uVar1 == 1) {
    local_10 = 0x10;
  }
  else {
    local_10 = (short)uVar2;
    if ((short)uVar2 == 0) {
      local_10 = 0x18;
    }
  }
LAB_1001f230:
  uVar3 = (undefined2)(uVar1 >> 0x10);
  if (param_1 == (HDC)0x0) {
    FUN_1001fb11(local_c);
    uVar3 = extraout_var;
  }
  return CONCAT22(uVar3,local_10);
}


