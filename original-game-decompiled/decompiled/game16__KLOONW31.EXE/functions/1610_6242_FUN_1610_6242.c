
/* ==== FUN_1610_6242 @ 1610:6242 ==== 
 * signature: undefined __stdcall16far FUN_1610_6242(long * param_1, undefined4 * param_2)
 * body: 1610:6242-1610:62f2;1610:62f4-1610:63ac;1610:63ae-1610:643f
 */

void __stdcall16far FUN_1610_6242(long *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined2 uStack_c;
  undefined4 *local_a;
  long local_6;
  
  local_6 = 0;
  local_a = param_2;
  lVar5 = *DAT_1628_2872;
  if (((lVar5 == 0) || (*(char *)((int)lVar5 + 0x3f) == '\0')) &&
     (FUN_1610_61a8(param_1), *param_1 != 0)) {
    return;
  }
  FUN_1610_6858(param_1,(uint *)CONCAT22(unaff_SS,&local_10));
  if (*param_1 == 0) {
    do {
      FUN_1610_692c((undefined2 *)
                    CONCAT22((int)((ulong)*DAT_1628_2872 >> 0x10),
                             (undefined2 *)((int)*DAT_1628_2872 + 0x1a)));
      iVar6 = *(int *)((int)(long *)DAT_1628_2872 + 2);
      iVar6 = FUN_1610_6686((ulong *)CONCAT22(iVar6,(ulong *)((int)*DAT_1628_2872 + 0x22)),
                            (ulong *)((int)*DAT_1628_2872 + 0x1a),iVar6);
      if (iVar6 == 0) {
        FUN_1610_6826((uint *)CONCAT22((int)((ulong)*DAT_1628_2872 >> 0x10),
                                       (uint *)((int)*DAT_1628_2872 + 0x2c)));
LAB_1610_6306:
        *(undefined2 *)((int)*DAT_1628_2872 + 0x2a) = 0;
      }
      else {
        if (iVar6 != 1) {
          if (iVar6 != 2) {
            *param_1 = 1;
            return;
          }
          goto LAB_1610_6306;
        }
        uVar8 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
        iVar6 = (int)*DAT_1628_2872;
        if (*(int *)(iVar6 + 0x2a) == 0x7fff) {
          local_6 = 1;
        }
        else {
          piVar2 = (int *)(iVar6 + 0x2a);
          *piVar2 = *piVar2 + 1;
        }
      }
    } while (local_6 != 0);
    uVar8 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
    iVar6 = (int)*DAT_1628_2872;
    *(undefined4 *)(iVar6 + 0x22) = *(undefined4 *)(iVar6 + 0x1a);
    uVar8 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
    iVar6 = (int)*DAT_1628_2872;
    *(undefined4 *)(iVar6 + 0x26) = *(undefined4 *)(iVar6 + 0x1e);
    uVar8 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
    iVar6 = (int)*DAT_1628_2872;
    if (*(int *)(iVar6 + 0x2a) != 0) {
      if ((*(uint *)(iVar6 + 0x1c) & 0x8000) == 0) {
        uVar4 = *(uint *)(iVar6 + 0x2a);
        puVar1 = (uint *)(iVar6 + 0x1a);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar4;
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + (uint)CARRY2(uVar3,uVar4);
      }
      else {
        uVar4 = *(uint *)(iVar6 + 0x2a);
        puVar1 = (uint *)(iVar6 + 0x1a);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + uVar4;
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + (uint)CARRY2(uVar3,uVar4);
        uVar8 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
        iVar6 = (int)*DAT_1628_2872;
        if ((*(uint *)(iVar6 + 0x1c) & 0x8000) == 0) {
          puVar1 = (uint *)(iVar6 + 0x1e);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + 1;
          *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + (uint)(0xfffe < uVar3);
        }
      }
    }
    *local_a = *(undefined4 *)((int)*DAT_1628_2872 + 0x1a);
    uVar8 = (undefined2)((ulong)local_a >> 0x10);
    puVar7 = (undefined4 *)local_a;
    *(undefined2 *)(puVar7 + 1) = *(undefined2 *)((int)*DAT_1628_2872 + 0x1e);
    *(uint *)((int)puVar7 + 6) = *(uint *)((int)*DAT_1628_2872 + 0x20) & 0xfff;
    *(byte *)((int)puVar7 + 7) = *(byte *)((int)puVar7 + 7) | 0x10;
    *(undefined1 *)((int)puVar7 + 9) = *(undefined1 *)((int)*DAT_1628_2872 + 0x2c);
    *(byte *)(puVar7 + 2) = *(byte *)((int)*DAT_1628_2872 + 0x2d) & 0x3f;
    *(byte *)(puVar7 + 2) = *(byte *)(puVar7 + 2) | 0x80;
    *(undefined4 *)((int)puVar7 + 10) = local_10;
    *(undefined2 *)((int)puVar7 + 0xe) = uStack_c;
    *param_1 = 0;
  }
  return;
}


