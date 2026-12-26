
/* ==== FUN_1320_1dda @ 1320:1dda ==== 
 * signature: undefined2 __stdcall16far FUN_1320_1dda(uint param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1320:1dda-1320:1eec;1320:1eee-1320:1f8a;1320:1f8c-1320:2000;1320:2002-1320:2024
 */

undefined2 __stdcall16far
FUN_1320_1dda(uint param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = (code *)CONCAT22(param_3,param_2);
  if (*(int *)&DAT_1628_0fa0 != 0) {
    unaff_CS = 0x12a8;
    FUN_12a8_1ac6();
  }
  if (((local_6._2_2_ == 0) && ((code *)local_6 == (code *)0x0)) && (param_1 == 0xffff)) {
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2ba) = 0xffff;
    return 1;
  }
  bVar2 = FUN_1320_07ea(local_6._2_2_);
  if (((param_1 & 0x100) == 0) || ((int)CONCAT31(extraout_var,bVar2) == 0)) {
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1628_0b8a;
    if (*(int *)(iVar5 + 0x2c0) != 0) {
      return 0;
    }
    if (param_4 != 0x11f) {
      return 0;
    }
    *(undefined2 *)(iVar5 + 0x2ba) = 0xffff;
    return 0;
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if (*(int *)(iVar5 + 0x2ba) == -1) {
    *(undefined2 *)(iVar5 + 0x2c0) = 0;
  }
  *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2ba) = local_6._3_1_ - 1;
  puVar9 = (undefined4 *)FUN_1320_05b8((int)((ulong)local_6 >> 0x10));
  iVar5 = (int)((ulong)puVar9 >> 0x10);
  puVar1 = (undefined4 *)puVar9;
  if (iVar5 == 0 && puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  local_6 = (code *)FUN_1320_0000((int)*puVar9,(int)((ulong)*puVar9 >> 0x10));
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be) = 0;
  if (local_6 == (code *)0x0) {
    return 0;
  }
  iVar3 = FUN_1320_0682((int)puVar1,iVar5);
  *(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be) = iVar3;
  uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_0b8a;
  uVar7 = unaff_CS;
  if (*(int *)(iVar3 + 0x2c2) == 0) {
LAB_1320_1eee:
    iVar3 = 0;
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2c2) = 0;
  }
  else {
    uVar7 = 0x1778;
    iVar3 = ISWINDOW(unaff_CS,*(undefined2 *)(iVar3 + 0x2c2));
    if (iVar3 == 0) goto LAB_1320_1eee;
    iVar3 = GETDC(0x1778,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2c2));
    uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
    iVar6 = (int)*(undefined4 *)&DAT_1628_0b8a;
    uVar7 = 0x1368;
    FUN_1368_0a3a((int *)CONCAT22(uVar8,(int *)(iVar6 + 0x2b2)),iVar3,*(int *)(iVar6 + 0x2c2),1);
  }
  GETCURSORPOS(uVar7,&local_a);
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = local_a;
  *(undefined2 *)(undefined4 *)&DAT_1628_2a6c = local_8;
  local_e = CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2),local_8);
  FUN_1320_1db0((int *)&local_e,unaff_SS);
  uVar8 = 0x1778;
  uVar4 = GETASYNCKEYSTATE(0x1778,1);
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar6 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if (*(int *)(iVar6 + 0x2c0) == 0) {
    if ((uVar4 & 0x8000) == 0) goto LAB_1320_1fd9;
    uVar8 = 0x1028;
    uVar7 = FUN_1028_0bc4((int *)CONCAT22(uVar7,(int *)(iVar6 + 0x2b2)),(int)local_e,
                          (int)((ulong)local_e >> 0x10));
    if ((char)uVar7 == '\0') goto LAB_1320_1fd9;
  }
  puVar10 = (undefined2 *)CONCAT22(unaff_SS,&local_a);
  GETCURSORPOS();
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = local_a;
  *(undefined2 *)(undefined4 *)&DAT_1628_2a6c = local_8;
  uVar4 = GETASYNCKEYSTATE(0x1778,1,uVar8,puVar10);
  bVar2 = (uVar4 & 0x8000) == 0;
  if (bVar2) {
    *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 | 0x80;
  }
  else {
    *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 & 0x7f;
  }
  local_e = *(undefined4 *)&DAT_1628_2a6c;
  FUN_1320_1db0((int *)&local_e,unaff_SS);
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
  iVar6 = (int)*(undefined4 *)&DAT_1628_0b8a;
  if ((*(int *)(iVar6 + 0x2c0) != 0) || (!bVar2)) {
    (*(code *)local_6)(0x1778,iVar6 + 0x2c0,uVar7,local_e,iVar6 + 0x2b2,uVar7,puVar1,iVar5,1);
    *(undefined2 *)*(undefined4 *)&DAT_1628_0b8a = 1;
  }
LAB_1320_1fd9:
  if (iVar3 != 0) {
    FUN_1368_0a3a((int *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10),
                                  (int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2b2)),0,0,0);
    RELEASEDC(0x1368,iVar3);
  }
  return 0;
}


