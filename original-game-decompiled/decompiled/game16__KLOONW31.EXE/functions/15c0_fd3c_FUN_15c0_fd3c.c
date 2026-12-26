
/* ==== FUN_15c0_fd3c @ 15c0:fd3c ==== 
 * signature: uint __stdcall16far FUN_15c0_fd3c(int param_1, uint param_2)
 * body: 15c0:fd3c-15c0:fe46;15c0:fe48-15c0:ffd1
 */

uint __stdcall16far FUN_15c0_fd3c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int local_1e;
  undefined2 uStack_1a;
  undefined4 local_14;
  int local_c;
  int local_8;
  undefined4 local_6;
  
  local_14 = (int *)CONCAT22(DAT_1628_1c16,(int *)0x4656);
  *(undefined2 *)0x4656 = 0;
  puVar4 = (undefined4 *)*DAT_1628_2592;
  iVar9 = (int)*puVar4;
  uStack_1a = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
  iVar8 = (int)*(undefined4 *)DAT_1628_0bea;
  puVar5 = (uint *)*(undefined4 *)(*(int *)(param_1 * 0x18 + iVar9 + 8) * 0x168 + iVar8 + -0x14c);
  uVar1 = *puVar5;
  uVar7 = (ulong)uVar1;
  uVar2 = ((uint *)puVar5)[1];
  if (0 < (int)param_2) {
    uVar7 = (ulong)param_2;
    if (((int)param_2 >> 0xf <= *(int *)(uVar1 + 10)) &&
       (((int)param_2 >> 0xf < *(int *)(uVar1 + 10) || (param_2 < *(uint *)(uVar1 + 8))))) {
      iVar6 = param_2 * 2;
      if (*(int *)(uVar1 + 0x1c + iVar6) < 1) {
        local_6 = CONCAT22(uVar2,uVar1);
        if (*(int *)(uVar1 + 0x18) < 1) {
          local_8 = *(int *)(uVar1 + 0x1a);
          iVar9 = param_1 * 0x18;
          FUN_1010_0404();
          puVar4 = (undefined4 *)
                   *(undefined4 *)
                    (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar9 + 8) * 0x168 +
                     *DAT_1628_0bea + -0x150);
          FUN_1158_0098((long)local_8 + 1,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
          *local_14 = DAT_1628_11b2;
          FUN_1010_03d6((int *)0x0,0,
                        (undefined2 *)
                        *(undefined4 *)
                         (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar9 + 8) * 0x168 +
                          *DAT_1628_0bea + -0x150));
          iVar8 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar9 + 8) * 0x168 + *DAT_1628_0bea;
          uVar3 = *(undefined4 *)*(undefined4 *)(iVar8 + -0x150);
          uVar7 = CONCAT22((int)((ulong)uVar3 >> 0x10),(int)uVar3 + 0x40);
          *(ulong *)(iVar8 + -0x154) = uVar7;
          if (*local_14 != 0) goto LAB_15c0_ffca;
          puVar4 = (undefined4 *)
                   *(undefined4 *)
                    ((int)*(undefined4 *)DAT_1628_0bea +
                     *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar9 + 8) * 0x168 + -0x14c);
          local_6 = *puVar4;
          *(int *)((int)local_6 + 0x1a) = local_8 + 1;
        }
        else {
          local_8 = *(int *)(uVar1 + 0x18);
          iVar9 = *(int *)(param_1 * 0x18 + iVar9 + 8) * 0x168;
          *(undefined2 *)(uVar1 + 0x18) =
               *(undefined2 *)(local_8 * 0x40 + (int)*(undefined4 *)(iVar8 + iVar9 + -0x154) + 8);
        }
        local_1e = param_1 * 0x18;
        uVar3 = *(undefined4 *)
                 ((int)*(undefined4 *)DAT_1628_0bea +
                  *(int *)((int)*(undefined4 *)*DAT_1628_2592 + local_1e + 8) * 0x168 + -0x154);
        *(int *)((int)local_6 + param_2 * 2 + 0x1c) = local_8;
        local_c = (int)uVar3;
        iVar6 = FUN_15c0_fd18((undefined2 *)(local_8 * 0x40 + local_c),(int)((ulong)uVar3 >> 0x10));
      }
      return (uint)CONCAT31((uint3)(byte)((uint)iVar6 >> 8),1);
    }
  }
LAB_15c0_ffca:
  return (uint)uVar7 & 0xff00;
}


