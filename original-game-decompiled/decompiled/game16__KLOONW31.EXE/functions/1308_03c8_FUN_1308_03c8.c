
/* ==== FUN_1308_03c8 @ 1308:03c8 ==== 
 * signature: undefined __stdcall16far FUN_1308_03c8(uint param_1, undefined2 * param_2)
 * body: 1308:03c8-1308:04b5
 */

void __stdcall16far FUN_1308_03c8(uint param_1,undefined2 *param_2)

{
  ulong *puVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  long local_e;
  
  if (((*(long *)&DAT_1628_0ffa == 0) ||
      (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != *(long *)&DAT_1628_0ffa)) &&
     (puVar1 = (ulong *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c),
     puVar1 != (ulong *)0x0)) {
    iVar4 = (int)((ulong)puVar1 >> 0x10);
    puVar3 = (ulong *)puVar1;
    if (*puVar1 != 0) {
      puVar6 = puVar3;
      iVar7 = iVar4;
      lVar5 = FUN_1010_010a((int)puVar3,iVar4);
      local_e = lVar5 + (ulong)param_1;
      uVar2 = FUN_10c0_00f4(lVar5 + (ulong)param_1,puVar6,iVar7);
      if ((char)uVar2 == '\0') {
        FUN_1130_06b6((long *)puVar3,iVar4);
        return;
      }
      FUN_1008_05b0((undefined2 *)
                    CONCAT22(*(undefined2 *)((int)puVar3 + 2),
                             (undefined2 *)((int)lVar5 + (int)*puVar1)),param_2,param_1);
      *(uint *)*puVar1 = (int)lVar5 + param_1;
      FUN_1148_18e4((undefined1 *)(undefined1 *)*puVar1,(int)(*puVar1 >> 0x10));
      if (0x7fff < local_e) {
        *(long *)((int)*puVar1 + 0x10) = local_e;
        FUN_1148_190e((undefined1 *)((int)*puVar1 + 0x10),(int)(*puVar1 >> 0x10));
      }
    }
  }
  return;
}


