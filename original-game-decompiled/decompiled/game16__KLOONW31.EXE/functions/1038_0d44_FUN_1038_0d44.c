
/* ==== FUN_1038_0d44 @ 1038:0d44 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_0d44(undefined1 * param_1, undefined1 * param_2)
 * body: 1038:0d44-1038:0f3f
 */

undefined2 __stdcall16far FUN_1038_0d44(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 extraout_AH;
  undefined2 uVar9;
  int iVar10;
  undefined2 unaff_SS;
  long in_stack_0000ffda;
  long in_stack_0000ffde;
  long lVar11;
  int iVar12;
  undefined2 uVar13;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_3;
  
  uVar4 = DAT_1628_1c5a;
  local_3 = 0;
  local_c = (int *)CONCAT22(DAT_1628_1c5a,(int *)0x4660);
  if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x5f20) & 0x60) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_14a8_0358((int)*(undefined4 *)local_c,(uint)((ulong)*(undefined4 *)local_c >> 0x10))
    ;
  }
  if ((iVar5 == 0) &&
     (uVar6 = FUN_15c0_80da(CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),(int)DAT_1628_2592 + 0x1c))
     , (char)uVar6 != '\0')) {
    uVar9 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (*(char *)((int)*(undefined4 *)local_c + 0x5f31) == '\0') {
      FUN_15c0_8198((undefined4 *)((int)DAT_1628_2592 + 0x1c),uVar9);
    }
    else {
      FUN_15c0_8148((undefined4 *)((int)DAT_1628_2592 + 0x1c),uVar9);
      *param_1 = 1;
      iVar5 = *(int *)((int)DAT_1628_2592 + 0x804);
      iVar12 = iVar5 >> 0xf;
      lVar11 = 0x15c00dcb;
      FUN_15d8_b4b8((long *)(long)iVar5,7);
      uVar13 = 0x10;
      iVar3 = *local_c;
      uVar9 = *(undefined2 *)0x4662;
      puVar7 = (undefined4 *)(iVar3 + 0x511e);
      puVar8 = (undefined4 *)&stack0xffda;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1018_06fa(CONCAT22(uVar9,iVar3),&DAT_1620_7958,in_stack_0000ffda,in_stack_0000ffde,lVar11,
                    CONCAT22(iVar12,iVar5),uVar13);
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_8));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      if (*(char *)((int)*(undefined4 *)local_c + 0x5f33) == '\0') {
        uVar6 = FUN_1030_0044((int)*(undefined4 *)local_c,
                              (int)((ulong)*(undefined4 *)local_c >> 0x10));
        if ((char)uVar6 == '\0') {
          FUN_1030_008e(2,*(undefined4 **)local_c);
          *param_2 = 0;
        }
        else {
          uVar4 = *(undefined2 *)0x4662;
          puVar8 = (undefined4 *)(*local_c + 0xfa8);
          puVar7 = (undefined4 *)(*local_c + 0x1f38);
          for (iVar5 = 0x3e4; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar2 = puVar7;
            puVar7 = puVar7 + 1;
            puVar1 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar2 = *puVar1;
          }
        }
      }
      else {
        uVar4 = *(undefined2 *)0x4662;
        puVar8 = (undefined4 *)(*local_c + 0xfa8);
        puVar7 = (undefined4 *)(*local_c + 0x1f38);
        for (iVar5 = 0x3e4; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1218_06e4(*(undefined2 **)local_c);
        *param_2 = 1;
      }
      FUN_1018_125a();
      FUN_15c0_8172(*(uint *)((int)*(undefined4 *)local_c + 0x5f1a),(int)DAT_1628_2592 + 0x1c,
                    (int)((ulong)DAT_1628_2592 >> 0x10));
      uVar6 = FUN_1030_0044((int)*(undefined4 *)local_c,(int)((ulong)*(undefined4 *)local_c >> 0x10)
                           );
      if ((char)uVar6 != '\0') {
        *param_1 = *(undefined1 *)((int)*(undefined4 *)local_c + 0x5f32);
        *(undefined1 *)((int)*(undefined4 *)local_c + 0x5f33) = 1;
      }
      FUN_1608_6fbe((int)local_8,(uint *)((ulong)local_8 >> 0x10));
      *(undefined1 *)((int)*(undefined4 *)local_c + 0x5f2e) = *param_1;
      local_3 = 1;
    }
  }
  FUN_1030_0508();
  return CONCAT11(extraout_AH,local_3);
}


