
/* ==== FUN_004a9282 @ 004a9282 ==== 
 * signature: undefined2 __stdcall FUN_004a9282(ushort param_1)
 * body: 004a9282-004a92aa
 */

undefined2 FUN_004a9282(ushort param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_00529b50) {
    uVar2 = *(undefined2 *)(DAT_00529b4c + (uint)uVar1 * 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


