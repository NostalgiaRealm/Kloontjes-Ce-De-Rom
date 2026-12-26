
/* ==== FUN_1450_1ef2 @ 1450:1ef2 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_1ef2(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1450:1ef2-1450:1f6b
 */

undefined4 __stdcall16far FUN_1450_1ef2(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_SS;
  undefined4 uVar3;
  undefined1 local_3e [58];
  uint local_4;
  
  uVar3 = FUN_1450_125c((int)local_3e,unaff_SS,param_3);
  local_4 = (uint)((ulong)uVar3 >> 0x10);
  uVar1 = (uint)uVar3;
  uVar2 = local_4 | uVar1;
  if (uVar2 == 0) {
    uVar1 = FUN_1450_206a(param_1,param_2,(int)*(undefined4 *)0x788a,
                          (int)((ulong)*(undefined4 *)0x788a >> 0x10));
    param_1[7] = *(undefined4 *)0x7864;
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    local_4 = uVar2;
    if (uVar2 != 0 || uVar1 != 0) {
      uVar1 = 0x7ec;
      local_4 = 0x8004;
    }
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_3e));
  }
  return CONCAT22(local_4,uVar1);
}


