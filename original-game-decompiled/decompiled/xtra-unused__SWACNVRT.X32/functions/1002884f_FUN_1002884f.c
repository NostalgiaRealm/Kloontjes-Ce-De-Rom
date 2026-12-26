
/* ==== FUN_1002884f @ 1002884f ==== 
 * signature: bool __cdecl FUN_1002884f(ushort * param_1, undefined4 * param_2)
 * body: 1002884f-100288c8
 */

bool __cdecl FUN_1002884f(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(undefined4 *)(param_1 + 3);
  local_c = *(undefined4 *)(param_1 + 1);
  uVar3 = uVar1 & 0x7fff;
  local_8 = (uint)*param_1 << 0x10;
  iVar2 = FUN_10028425((int)&local_10,0x40);
  if (iVar2 != 0) {
    local_10 = 0x80000000;
    uVar3 = uVar3 + 1;
  }
  *(ushort *)(param_2 + 2) = uVar1 & 0x8000 | uVar3;
  param_2[1] = local_10;
  *param_2 = local_c;
  return uVar3 == 0x7fff;
}


