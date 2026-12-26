
/* ==== FUN_15c8_845a @ 15c8:845a ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_845a(int * param_1, long param_2)
 * body: 15c8:845a-15c8:8542;15c8:8544-15c8:8570;15c8:8572-15c8:85a2;15c8:85a4-15c8:8651
 */

undefined2 __stdcall16far FUN_15c8_845a(int *param_1,long param_2)

{
  undefined2 uVar1;
  ulong *puVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong *puVar7;
  undefined4 local_14;
  int local_10;
  undefined2 uStack_e;
  uint local_c;
  undefined4 local_a;
  ulong *local_6;
  
  local_a = 0;
  local_10 = FUN_1010_0052(param_2);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  if (piVar5[1] == 0) {
    uStack_e = in_DX;
    if (*param_1 == 0x71) {
      if (*(long *)(piVar5 + 2) != 0x241) {
        return 0xbbc;
      }
      uVar1 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_c),param_2);
      if ((char)uVar1 != '\0') {
        local_14 = (ulong *)FUN_1610_a454((undefined4 *)*(undefined4 **)(piVar5 + 4),
                                          (int)((ulong)*(undefined4 **)(piVar5 + 4) >> 0x10));
        iVar3 = (int)((ulong)local_14 >> 0x10);
        if (iVar3 != 0 || (ulong *)local_14 != (ulong *)0x0) {
          local_6 = (ulong *)FUN_1010_010a((int)(ulong *)local_14,iVar3);
          if ((-1 < (long)local_6) && (local_6 != (ulong *)0x0)) {
            FUN_1150_01d8(CONCAT22((int)((ulong)local_6 >> 0x10) -
                                   (uint)((ulong *)local_6 == (ulong *)0x0),
                                   (int)(ulong *)local_6 + -1),(ulong *)local_14,
                          (int)((ulong)local_14 >> 0x10));
          }
          FUN_14d0_0816((ulong *)local_14,(int)((ulong)local_14 >> 0x10),param_2);
          *(byte *)(local_10 + 0xd) = *(byte *)(local_10 + 0xd) | 8;
          FUN_1220_0596(0x2004,param_2);
LAB_15c8_853d:
          uVar6 = (undefined2)local_a;
          goto LAB_15c8_863b;
        }
        uVar6 = 2;
LAB_15c8_8633:
        local_a = CONCAT22(0x8004,(undefined2)local_a);
LAB_15c8_863b:
        FUN_1040_0814(local_c,param_2);
        return uVar6;
      }
      if (*(int *)0x4656 == 0x1f6) {
        return 0;
      }
    }
    else {
      if (*param_1 != 0x240) goto LAB_15c8_8492;
      if (*(long *)(piVar5 + 2) != 0x2aa) {
        return 0xbbc;
      }
      uVar1 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_c),param_2);
      iVar3 = local_10;
      if ((char)uVar1 != '\0') {
        local_6 = (ulong *)*(undefined4 *)(local_10 + 0x10);
        if ((*(long *)(piVar5 + 4) == 0) || (*(long *)(piVar5 + 2) != 0x2aa)) {
          puVar2 = (ulong *)piVar5[4];
          iVar4 = piVar5[5];
        }
        else {
          puVar7 = (ulong *)FUN_1610_a454((undefined4 *)*(undefined4 **)(piVar5 + 4),
                                          (int)((ulong)*(undefined4 **)(piVar5 + 4) >> 0x10));
          iVar4 = (int)((ulong)puVar7 >> 0x10);
          puVar2 = (ulong *)puVar7;
        }
        local_14 = (ulong *)CONCAT22(iVar4,puVar2);
        if (iVar4 != 0 || puVar2 != (ulong *)0x0) {
          FUN_1160_0f4a(local_6,0,local_14,(long)*(int *)((int)*local_6 + 0x3c),0);
          if ((local_14 != (ulong *)0x0) && (*(long *)(piVar5 + 2) == 0x2aa)) {
            FUN_15d0_964e(&local_14,unaff_SS);
          }
          FUN_1150_1094((ulong *)local_6,(int)((ulong)local_6 >> 0x10));
          FUN_10d8_0382(1,'\x01',param_2);
          FUN_15d0_8fba((uint)param_2,(int)((ulong)param_2 >> 0x10));
          FUN_1220_0596(0x2004,param_2);
          *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
          goto LAB_15c8_853d;
        }
        uVar6 = 1;
        goto LAB_15c8_8633;
      }
    }
    uVar6 = 2;
  }
  else {
LAB_15c8_8492:
    uVar6 = 0xbbb;
  }
  return uVar6;
}


