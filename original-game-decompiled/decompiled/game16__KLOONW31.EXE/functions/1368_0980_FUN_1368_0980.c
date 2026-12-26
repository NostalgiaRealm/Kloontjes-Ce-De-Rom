
/* ==== FUN_1368_0980 @ 1368:0980 ==== 
 * signature: undefined1 __stdcall16far FUN_1368_0980(undefined4 * param_1)
 * body: 1368:0980-1368:0a38
 */

undefined1 __stdcall16far FUN_1368_0980(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_3;
  
  local_3 = 1;
  cVar1 = *(char *)&DAT_1628_0f72;
  *(undefined2 *)&DAT_1628_0f72 = 0;
  *(byte *)*(undefined4 *)&DAT_1628_0f7e = *(byte *)*(undefined4 *)&DAT_1628_0f7e & 0x7f;
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (-1 < *(int *)(iVar5 + 6)) {
    if (*(int *)0xf74 == 0) {
      if (((*(int *)(iVar5 + 4) == 0) && (*(long *)(iVar5 + 2) != 0x7fff)) &&
         ((*(int *)(iVar5 + 4) != 0 || ((*(byte *)(iVar5 + 3) & 0x80) == 0)))) {
        if (cVar1 != '\0') {
          FUN_1368_07a4();
        }
        uVar4 = *(undefined4 *)&DAT_1628_2b18;
        FUN_1328_02b6(1,*(ulong *)((int)uVar4 + 2),uVar4);
      }
      iVar5 = FUN_1328_00e4((undefined4 *)((int)(undefined4 *)param_1 + 6),param_1._2_2_,
                            *(uint *)((undefined4 *)param_1 + 1),*param_1,
                            *(undefined4 *)&DAT_1628_2b18);
      local_3 = (undefined1)iVar5;
    }
    else {
      puVar6 = (undefined4 *)(iVar5 + 2);
      for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar3 = puVar6;
        puVar6 = puVar6 + 1;
        puVar2 = (undefined4 *)param_1;
        param_1._0_2_ = (undefined4 *)param_1 + 1;
        *puVar3 = *puVar2;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)(undefined4 *)param_1;
    }
  }
  FUN_1010_04f2();
  return local_3;
}


