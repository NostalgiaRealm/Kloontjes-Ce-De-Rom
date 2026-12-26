
/* ==== FUN_10009de0 @ 10009de0 ==== 
 * signature: bool __cdecl FUN_10009de0(ushort * param_1, ushort * param_2)
 * body: 10009de0-10009e89
 */

bool __cdecl FUN_10009de0(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  ushort local_10 [2];
  short local_c;
  bool local_8;
  
  uVar1 = FUN_10009d80();
  local_c = (short)uVar1;
  if (local_c == 1) {
    local_8 = ((*param_1 ^ *param_2 & 0xff) & 0xff) == 0;
  }
  else {
    local_10[0] = *param_1;
    FUN_10009e90(local_10);
    if (*param_2 == local_10[0]) {
      local_8 = true;
    }
    else {
      local_8 = false;
    }
  }
  return local_8;
}


