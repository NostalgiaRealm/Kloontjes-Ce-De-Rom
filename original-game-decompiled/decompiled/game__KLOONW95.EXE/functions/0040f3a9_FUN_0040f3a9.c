
/* ==== FUN_0040f3a9 @ 0040f3a9 ==== 
 * signature: bool __stdcall FUN_0040f3a9(short param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0040f3a9-0040f3f1
 */

bool FUN_0040f3a9(short param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = param_2;
  local_10 = 0;
  uVar1 = FUN_0040f3f2(param_1,0x814,0x102,(DWORD_PTR)&local_1c);
  if (uVar1 == 0) {
    *param_3 = local_18;
  }
  return uVar1 == 0;
}


