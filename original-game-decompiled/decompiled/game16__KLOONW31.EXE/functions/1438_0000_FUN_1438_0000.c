
/* ==== FUN_1438_0000 @ 1438:0000 ==== 
 * signature: undefined __stdcall16far FUN_1438_0000(void)
 * body: 1438:0000-1438:009e;1438:00a0-1438:00f1
 */

void __stdcall16far FUN_1438_0000(void)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_EDX;
  undefined4 *puVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint *puVar9;
  uint *puVar10;
  int local_14;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  
                    /* Segment:    136
                       Offset:     0015fe80
                       Length:     00f1
                       Min Alloc:  00f2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar10 = (uint *)&UINT_1628_1628;
  uVar7 = 0;
  uVar8 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  puVar5 = (undefined4 *)DAT_1628_25c2;
  if (*(int *)(puVar5 + 1) != 0) {
    local_14 = 0;
    do {
      iVar4 = (int)in_EDX;
      if (*(long *)((int)puVar5 + local_14 + 0xc) != 0) {
        uVar3 = GETTICKCOUNT();
        local_a = CONCAT22(iVar4,uVar3);
        puVar1 = (uint *)((int)puVar5 + local_14 + 0x18);
        local_12 = CONCAT22((iVar4 - *(int *)((int)puVar5 + local_14 + 0x1a)) -
                            (uint)(uVar3 < *puVar1),uVar3 - *puVar1);
        *(undefined4 *)((int)puVar5 + local_14 + 0x18) = local_a;
        local_e = (*(long *)((int)puVar5 + local_14 + 0xc) * local_12) /
                  *(long *)((int)puVar5 + local_14 + 0x14);
        puVar9 = (uint *)&UINT_1628_15d0;
        uVar3 = FUN_15d0_fd14();
        in_EDX = 0;
        lVar2 = local_e + (ulong)uVar3;
        uVar6 = (undefined2)lVar2;
        local_e = local_e + (ulong)uVar3;
        if (lVar2 < 0) {
          uVar6 = 0;
          *(undefined4 *)((int)puVar5 + local_14 + 0xc) = 0;
          *(undefined2 *)((int)puVar5 + local_14 + 0x1c) = 1;
LAB_1438_0098:
          puVar9 = (uint *)&UINT_1628_15d8;
          FUN_15d8_0274();
        }
        else if (*(long *)((int)puVar5 + local_14 + 0x10) < local_e) {
          uVar6 = *(undefined2 *)((int)puVar5 + local_14 + 0x10);
          *(undefined2 *)((int)puVar5 + local_14 + 0xe) = 0;
          *(undefined2 *)((int)puVar5 + local_14 + 0xc) = 0;
          goto LAB_1438_0098;
        }
        (*DAT_1628_260e)(puVar9,uVar6,uVar6,uVar7,*DAT_1628_25c2,puVar10);
      }
      local_14 = local_14 + 0x114;
      uVar7 = uVar7 + 1;
      uVar8 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
      puVar5 = (undefined4 *)DAT_1628_25c2;
    } while (uVar7 < *(uint *)(puVar5 + 1));
  }
  return;
}


