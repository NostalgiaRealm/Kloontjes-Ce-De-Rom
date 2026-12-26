
/* ==== FUN_0050bd70 @ 0050bd70 ==== 
 * signature: undefined4 __stdcall FUN_0050bd70(int param_1, ushort param_2)
 * body: 0050bd70-0050bde8
 */

undefined4 FUN_0050bd70(int param_1,ushort param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)(param_2 + 3 & 0xfffc);
  }
  if (*(short *)(param_1 + 0x20) != -0x4153) {
    FUN_0050e630(0,10);
    return 0;
  }
  if ((param_2 <= uVar1) && (uVar1 <= (ushort)(*(short *)(param_1 + 0x28) - 0x1c))) {
    if (*(int *)(param_1 + 4) == 0) {
      *(uint *)(param_1 + 0x24) = uVar1;
      return 1;
    }
    return 0;
  }
  FUN_0050e630(param_1,3);
  return 0;
}


