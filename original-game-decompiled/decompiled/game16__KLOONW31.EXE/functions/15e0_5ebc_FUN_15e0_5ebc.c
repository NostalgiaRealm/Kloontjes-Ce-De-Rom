
/* ==== FUN_15e0_5ebc @ 15e0:5ebc ==== 
 * signature: undefined __stdcall16far FUN_15e0_5ebc(long param_1, int param_2, undefined2 * param_3)
 * body: 15e0:5ebc-15e0:601d
 */

void __stdcall16far FUN_15e0_5ebc(long param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  byte local_108 [254];
  undefined4 local_a;
  int local_4;
  
  iVar2 = param_2 * 0x18;
  iVar3 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 + *DAT_1628_0bea;
  local_4 = ((int *)DAT_1628_0bea)[1];
  if ((local_4 != 0 || iVar3 != 0x154) && (*(long *)(iVar3 + -2) == 0)) {
    local_a = FUN_1178_0ccc(1,param_1,0x43696e66,param_3);
    if (local_a != (long *)0x0) {
      FUN_11a8_014e((long *)local_a,(int)((ulong)local_a >> 0x10));
      *(undefined4 *)(iVar3 + -2) = local_a;
      uVar6 = local_a._2_2_;
      puVar4 = FUN_11a8_00a8(3,(undefined4 *)
                               CONCAT22(local_a._2_2_,(undefined4 *)*(undefined2 *)(iVar3 + -2)));
      iVar1 = ((int *)DAT_1628_0bea)[1];
      iVar5 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 + *DAT_1628_0bea;
      *(undefined2 *)(iVar5 + -0x22) = puVar4;
      *(undefined2 *)(iVar5 + -0x20) = uVar6;
      FUN_11b8_0918(0,(undefined2 *)0x0,3,(int *)*(undefined4 *)(iVar3 + -2));
    }
    FUN_1068_03a2(0,(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 +
                             *DAT_1628_0bea + -0x1e),((int *)DAT_1628_0bea)[1]);
    FUN_11a8_04a8((byte *)CONCAT22(unaff_SS,local_108),
                  (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168 +
                           *DAT_1628_0bea + -0x13a),((int *)DAT_1628_0bea)[1]);
    puVar7 = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_108));
    iVar3 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 8) * 0x168;
    uVar6 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
    iVar2 = (int)*(undefined4 *)DAT_1628_0bea;
    *(undefined2 *)(iVar2 + iVar3 + -0x1e) = (uint *)puVar7;
    *(undefined2 *)(iVar2 + iVar3 + -0x1c) = (int)((ulong)puVar7 >> 0x10);
  }
  return;
}


