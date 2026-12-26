
/* ==== FUN_1140_0484 @ 1140:0484 ==== 
 * signature: undefined __stdcall16far FUN_1140_0484(uint param_1, int param_2, undefined2 param_3)
 * body: 1140:0484-1140:054c;1140:054e-1140:0572
 */

void __stdcall16far FUN_1140_0484(uint param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_e [2];
  undefined2 local_a [2];
  long *local_6;
  
  iVar1 = -(uint)((*(byte *)(param_2 + 0x33) & 1) == 0);
  local_6 = *(long **)*(undefined4 *)(param_2 + 0x2a);
  if (((param_1 == 0) && (param_1 = (uint)(*(long *)(param_2 + 0x3c) != *local_6), param_1 == 0)) &&
     ((uint)((*(byte *)(param_2 + 0x32) & 0x80) != 0) != iVar1 + 1U)) {
    param_1 = 1;
  }
  if ((param_1 != 0) && (*(long *)(param_2 + 0x40) != 0)) {
    *(long *)(param_2 + 0x3c) = *local_6;
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_e),(undefined2 *)CONCAT22(unaff_SS,local_a),
                  CONCAT22(param_3,param_2));
    uVar3 = local_a[1];
    iVar2 = local_a[0];
    if (*(uint *)(iVar2 + 0xe) < 0x10) {
      if (iVar1 != -1) {
        FUN_1140_0780(*(int *)(param_2 + 0x20),CONCAT22(uVar3,iVar2 + 0x28),
                      (undefined4 *)*(undefined4 *)(param_2 + 0x2a));
        *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 0x80;
        return;
      }
      FUN_1140_0000((ulong *)CONCAT22(uVar3,(ulong *)(iVar2 + 0x28)),
                    (undefined4 *)*(undefined4 *)(param_2 + 0x2a));
      *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) & 0x7f;
    }
  }
  return;
}


