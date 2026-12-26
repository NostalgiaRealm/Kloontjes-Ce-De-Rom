
/* ==== FUN_1098_0060 @ 1098:0060 ==== 
 * signature: int __stdcall16far FUN_1098_0060(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1098:0060-1098:0112
 */

int __stdcall16far FUN_1098_0060(long param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uStack_16;
  undefined2 local_10;
  undefined2 local_c;
  
  if (param_1._2_2_ != 0) {
    local_10 = (int)param_1;
    uVar5 = (undefined2)((ulong)*(undefined4 *)*param_2 >> 0x10);
    iVar3 = (int)*(undefined4 *)*param_2;
    iVar2 = (int)*DAT_1628_0bea;
    if (0xffff < param_1) {
      uStack_16 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
      iVar4 = *(int *)(local_10 * 0x18 + iVar3 + 8) * 0x168 + iVar2;
      if (param_1._2_2_ <= *(int *)(iVar4 + 0xe)) {
        uVar1 = *(undefined4 *)*(undefined4 *)(iVar4 + -0x14c);
        local_c = (int)*(undefined4 *)
                        (*(int *)(iVar3 + local_10 * 0x18 + 8) * 0x168 + iVar2 + -0x154);
        return *(int *)((int)uVar1 + 0x1c + param_1._2_2_ * 2) * 0x40 + local_c;
      }
    }
  }
  return 0;
}


