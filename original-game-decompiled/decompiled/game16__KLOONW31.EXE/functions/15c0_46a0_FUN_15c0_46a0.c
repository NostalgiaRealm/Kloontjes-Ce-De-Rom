
/* ==== FUN_15c0_46a0 @ 15c0:46a0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_46a0(char param_1, char param_2, int * param_3)
 * body: 15c0:46a0-15c0:475a;15c0:475c-15c0:485c;15c0:485e-15c0:4947
 */

void __stdcall16far FUN_15c0_46a0(char param_1,char param_2,int *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  undefined2 unaff_SS;
  int *piVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  int *piVar12;
  undefined2 uVar13;
  byte local_148 [262];
  undefined1 local_42 [42];
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  int local_e;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(long *)((int)*(undefined4 *)param_3 + 0x18) == -1) {
    return;
  }
  piVar12 = (int *)param_3;
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  uVar10 = (undefined1)unaff_SS;
  uVar11 = (undefined1)((uint)unaff_SS >> 8);
  if ((*(char *)((int)*(undefined4 *)param_3 + 0x47) != '\0') &&
     (uVar6 = FUN_15c0_39ea((undefined4 *)param_3,(undefined1 *)CONCAT22(unaff_SS,local_42)),
     (char)uVar6 != '\0')) {
    if (param_1 != '\0') {
      FUN_13a8_071a(*(undefined4 *)0x4660);
    }
    iVar7 = FUN_1280_0288((undefined4 *)piVar12,uVar13);
    if ((char)iVar7 != '\0') {
      FUN_1070_0322(*(undefined4 *)0x4660,0x13,0x34);
    }
    FUN_15c0_3aee(CONCAT13(uVar11,CONCAT12(uVar10,local_42)),(undefined4 *)param_3);
  }
  FUN_15c0_41a6((undefined4 *)piVar12,uVar13);
  if (*(int *)((int)*(undefined4 *)param_3 + 0x44) < 0) {
    local_a = (undefined4 *)
              ((ulong)CONCAT22(-(uint)(*(char *)((int)*(undefined4 *)param_3 + 0x46) == '\0'),
                               (undefined4 *)local_a) & 0x2ffff);
  }
  else {
    uVar8 = *(uint *)((int)*(undefined4 *)param_3 + 0x44);
    local_a = (undefined4 *)CONCAT22(uVar8,(undefined4 *)local_a);
    if (uVar8 != 0x31) {
      if (uVar8 < 0x32) {
        cVar4 = (char)uVar8;
        if (cVar4 == '\b') goto LAB_15c0_4779;
        if (cVar4 < '\t') {
          if ((-1 < cVar4) && (cVar4 < '\x05')) goto LAB_15c0_4779;
        }
        else if ((cVar4 == '\f') || (cVar4 == '\x10')) goto LAB_15c0_4779;
      }
      local_a = (undefined4 *)CONCAT22(2,(undefined4 *)local_a);
    }
  }
LAB_15c0_4779:
  local_18 = *(undefined4 *)(*param_3 + 0x2c);
  uStack_14 = *(undefined4 *)(*param_3 + 0x30);
  uVar8 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_18));
  if ((char)uVar8 != '\0') {
    local_18 = *(undefined4 *)(*param_3 + 0x34);
    uStack_14 = *(undefined4 *)(*param_3 + 0x38);
    uVar6 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar7 = (int)*(undefined4 *)param_3;
    *(undefined4 *)(iVar7 + 0x2c) = local_18;
    *(undefined4 *)(iVar7 + 0x30) = uStack_14;
  }
  pbVar1 = *(byte **)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x24);
  FUN_1170_05a2((undefined2 *)local_148,unaff_SS,(byte *)pbVar1,(int)((ulong)pbVar1 >> 0x10));
  local_6 = (int *)CONCAT13(1,(undefined3)local_6);
  local_10 = (uint)local_18;
  local_e = local_18._2_2_;
  FUN_1610_6cbc((int *)&local_10,unaff_SS);
  FUN_1018_00f6(local_10 - (uint)local_18,local_e - local_18._2_2_,
                (int *)CONCAT22(unaff_SS,&local_18));
  local_b = param_2;
  if (*(char *)0x784e == '\0') {
    piVar9 = FUN_1380_0056(0,1,0xffff,CONCAT22(local_a._2_2_,0xffff),0,
                           (byte *)CONCAT22(unaff_SS,local_148),
                           (undefined4 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_18)),
                           (int *)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x10));
    iVar7 = (int)((ulong)piVar9 >> 0x10);
    piVar3 = (int *)piVar9;
  }
  else {
    piVar9 = FUN_1298_01de(0,1,0xffff,CONCAT22(local_a._2_2_,0xffff),0,
                           (byte *)CONCAT22(unaff_SS,local_148),
                           (undefined4 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_18)),
                           (int *)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x10));
    iVar7 = (int)((ulong)piVar9 >> 0x10);
    piVar3 = (int *)piVar9;
  }
  local_6 = (int *)CONCAT22(iVar7,piVar3);
  if (iVar7 != 0 || piVar3 != (int *)0x0) {
    uVar8 = 0x18;
    if (((*(long *)((int)*(undefined4 *)param_3 + 0x18) != 0) &&
        (uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_3 + 0x18),
        local_a = (undefined4 *)*(long *)((int)uVar2 + 0x66), local_a != (undefined4 *)0x0)) &&
       (bVar5 = FUN_1050_1830(0,*(ulong *)((int)*local_a + 0xc)), !bVar5)) {
      uVar8 = 0x1a;
    }
    FUN_15e0_470e(uVar8,&UNK_15c0_3dd0,local_6,(undefined4 *)param_3);
    if ((local_b != '\0') &&
       (FUN_10f8_0a28((int)(int *)local_6,(int)((ulong)local_6 >> 0x10)),
       *(char *)((int)*(undefined4 *)param_3 + 0x4b) == '\0')) {
      *(undefined1 *)((int)*(undefined4 *)param_3 + 0x4b) = 1;
      FUN_15c0_3c6a('\x01',(undefined4 *)piVar12,uVar13);
      FUN_15c0_45ca(0x14,(undefined4 *)param_3);
      *(undefined1 *)((int)*(undefined4 *)param_3 + 0x4b) = 0;
    }
    FUN_15c0_463c((undefined4 *)piVar12,uVar13);
  }
  return;
}


