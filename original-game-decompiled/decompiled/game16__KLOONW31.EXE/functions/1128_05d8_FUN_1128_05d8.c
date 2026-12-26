
/* ==== FUN_1128_05d8 @ 1128:05d8 ==== 
 * signature: undefined __stdcall16far FUN_1128_05d8(undefined2 * param_1, uint * param_2, undefined4 param_3)
 * body: 1128:05d8-1128:0660
 */

void __stdcall16far FUN_1128_05d8(undefined2 *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined2 local_a [2];
  undefined2 local_6 [2];
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((((*(int *)(iVar1 + 4) < 0) && (*(int *)(iVar1 + 0xe) == -0x4000)) &&
      ((*(byte *)(iVar1 + 0x32) & 0x20) != 0)) && (*(long *)(iVar1 + 0x40) != 0)) {
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_a),(undefined2 *)CONCAT22(unaff_SS,local_6),
                  param_3);
    uVar3 = FUN_1018_00d4(*(uint *)(local_6[0] + 0xe),*(uint *)(local_6[0] + 4));
    *param_2 = (uint)uVar3;
    *param_1 = *(undefined2 *)(local_6[0] + 0xe);
  }
  else {
    *param_2 = *(uint *)(iVar1 + 4) & 0x3fff;
    if (*(int *)(iVar1 + 4) < 0) {
      *param_1 = *(undefined2 *)(iVar1 + 0x20);
    }
    else {
      *param_1 = 1;
    }
  }
  return;
}


