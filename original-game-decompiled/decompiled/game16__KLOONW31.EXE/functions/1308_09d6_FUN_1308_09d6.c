
/* ==== FUN_1308_09d6 @ 1308:09d6 ==== 
 * signature: undefined2 __cdecl16far FUN_1308_09d6(void)
 * body: 1308:09d6-1308:0bd3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __cdecl16far FUN_1308_09d6(void)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar4 = (int)DAT_1628_2b18;
  if (*(long *)(iVar4 + 0x5c) == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 6) < 0) {
    if (((*(int *)(iVar4 + 0x24) != *(int *)0xfae2) || (*(int *)(iVar4 + 0x26) != *(int *)0xfae4))
       || (*(int *)(iVar4 + 0x28) != *(int *)0xfae6)) {
      FUN_1308_0630(6);
      FUN_1308_0782((undefined2 *)
                    CONCAT22((int)((ulong)DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)DAT_1628_2b18 + 0x24)),6);
      FUN_1308_06c6();
      DAT_1620_fae2 = *(undefined4 *)((int)DAT_1628_2b18 + 0x24);
      DAT_1620_fae6 = *(undefined2 *)((int)DAT_1628_2b18 + 0x28);
    }
    uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    iVar4 = (int)DAT_1628_2b18;
    if (((*(int *)(iVar4 + 0x2a) != *(int *)0xfae8) || (*(int *)(iVar4 + 0x2c) != *(int *)0xfaea))
       || (*(int *)(iVar4 + 0x2e) != *(int *)0xfaec)) {
      FUN_1308_0630(6);
      FUN_1308_0782((undefined2 *)
                    CONCAT22((int)((ulong)DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)DAT_1628_2b18 + 0x2a)),6);
      FUN_1308_06c6();
      _DAT_1620_fae8 = *(undefined4 *)((int)DAT_1628_2b18 + 0x2a);
      DAT_1620_faec = *(undefined2 *)((int)DAT_1628_2b18 + 0x2e);
    }
  }
  local_a = (int *)CONCAT22(DAT_1628_1e90,(int *)0xfaba);
  uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar4 = (int)DAT_1628_2b18;
  if ((*(int *)(iVar4 + 0x10) != *(int *)0xfaba) || (*(int *)(iVar4 + 0x12) != *(int *)0xfabc)) {
    local_4 = *(int *)(iVar4 + 0x12) - *(int *)0xfabc;
    *(int *)0xfabc = *(int *)0xfabc + local_4;
    local_6 = *(int *)(iVar4 + 0x10) - *local_a;
    *local_a = *local_a + local_6;
    FUN_1308_0630(4);
    FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_4),2);
    FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_6),2);
    FUN_1308_06c6();
  }
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x1c);
  bVar3 = FUN_1048_07ce((int *)((int)uVar1 + 2),(int)((ulong)uVar1 >> 0x10),(int *)&DAT_1620_fa78);
  if (!bVar3) {
    piVar2 = (int *)*(undefined4 *)((int)DAT_1628_2b18 + 0x1c);
    DAT_1620_fa78 = *(undefined4 *)(*piVar2 + 2);
    _DAT_1620_fa7c = *(undefined4 *)(*piVar2 + 6);
    local_4 = 10;
    FUN_1308_0630(10);
    FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_4),2);
    FUN_1308_0782((undefined2 *)&DAT_1620_fa78,8);
    FUN_1308_06c6();
  }
  return 1;
}


