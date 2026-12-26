
/* ==== FUN_1300_0b02 @ 1300:0b02 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_0b02(ulong * param_1, int param_2, int param_3)
 * body: 1300:0b02-1300:0c34;1300:0c36-1300:0c3d
 */

undefined2 __stdcall16far FUN_1300_0b02(ulong *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  ulong *puVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int local_26 [4];
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined2 local_16 [2];
  undefined2 local_12;
  undefined4 *local_10;
  undefined2 local_a;
  int local_8;
  int *local_6;
  undefined2 uStack_4;
  
  local_12 = 0;
  iVar2 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_16),param_3);
  if (iVar2 != 0) {
    uVar6 = local_16[1];
    iVar2 = local_16[0];
    if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x13) & 0x80) != 0) {
      local_10 = (undefined4 *)*(undefined4 *)(iVar2 + 0x9c);
      piVar1 = (int *)*(undefined4 *)local_10;
      uVar6 = *(undefined2 *)((int)(undefined4 *)local_10 + 2);
      piVar3 = (int *)piVar1;
      uStack_4 = (undefined2)((ulong)piVar1 >> 0x10);
      local_6 = piVar3 + 1;
      local_8 = 1;
      if (0 < *piVar3 + 1) {
        do {
          if (local_8 == param_2) {
            if (param_1 == (ulong *)0x0) {
              piVar3 = local_6 + 2;
              uVar6 = uStack_4;
            }
            else {
              uVar6 = *(undefined2 *)((int)(ulong *)param_1 + 2);
              piVar3 = (int *)((int)*param_1 + 2);
            }
            local_1e = *(undefined4 *)piVar3;
            uStack_1a = *(undefined4 *)(piVar3 + 2);
          }
          if ((param_2 < local_8) &&
             (uVar4 = FUN_1010_09b2(local_26,unaff_SS,(int *)&local_1e,unaff_SS,local_6 + 2,uStack_4
                                   ), (char)uVar4 != '\0')) {
            local_12 = 1;
            if (param_1 == (ulong *)0x0) {
              return 1;
            }
            puVar5 = (ulong *)FUN_1060_0590();
            local_a = uVar6;
            FUN_1138_0600((undefined4 *)local_26,unaff_SS,(ulong *)CONCAT22(uVar6,puVar5));
            FUN_1270_02a8(param_1,(ulong *)CONCAT22(uVar6,puVar5),param_1);
            FUN_1060_081e((ulong *)CONCAT22(uVar6,puVar5));
            uVar6 = extraout_DX;
          }
          local_6 = (int *)((int)local_6 + (*(byte *)((int)local_6 + 0xd) + 1 & 0xfffe) + 0xe);
          local_8 = local_8 + 1;
        } while (local_8 <= *(int *)*local_10 + 1);
      }
      return local_12;
    }
  }
  return 0;
}


