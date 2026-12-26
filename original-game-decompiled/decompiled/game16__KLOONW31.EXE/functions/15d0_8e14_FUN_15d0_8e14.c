
/* ==== FUN_15d0_8e14 @ 15d0:8e14 ==== 
 * signature: uint __stdcall16far FUN_15d0_8e14(long param_1, long param_2, long param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 15d0:8e14-15d0:8e5a;15d0:8e5c-15d0:8ee2;15d0:8ee4-15d0:8fb8
 */

uint __stdcall16far
FUN_15d0_8e14(long param_1,long param_2,long param_3,int param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  char *local_c;
  undefined4 *local_8;
  undefined2 uStack_6;
  uint local_4;
  
  uStack_6 = (undefined2)((ulong)DAT_1620_4660 >> 0x10);
  local_c = (char *)CONCAT22(uStack_6,(char *)((int)DAT_1620_4660 + 0x1038));
  local_8 = (undefined4 *)((int)DAT_1620_4660 + 0x1b78);
  if ((((param_1 == 0) && (param_2 == 0)) && (param_3 == 0)) && (param_5 == 0 && param_4 == 0)) {
    return 1;
  }
  FUN_1010_0bd8(0,0,0,0,(undefined2 *)&local_1c,unaff_SS);
  local_4 = 6;
  do {
    if ((int)local_4 < 0x80) {
      uVar2 = 1;
      uVar4 = 0;
      bVar3 = (byte)local_4 & 0x1f;
      if ((local_4 & 0x1f) != 0) {
        do {
          bVar6 = CARRY2(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar4 = uVar4 * 2 + (uint)bVar6;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar1 = (int)(local_4 & 0xffe7) >> 3;
      if ((uVar4 & *(uint *)((int)&param_1 + iVar1 + 2)) == 0 &&
          (uVar2 & *(uint *)((int)&param_1 + iVar1)) == 0) goto LAB_15d0_8e78;
      bVar6 = true;
    }
    else {
LAB_15d0_8e78:
      bVar6 = false;
    }
    if (bVar6) {
      uVar5 = (undefined2)((ulong)local_c >> 0x10);
      if (*local_c == '\x10') {
        iVar1 = *(int *)((char *)local_c + 6);
        iVar1 = FUN_10a0_07b0(CONCAT22(*(uint *)((char *)local_c + 4) | iVar1 >> 0xf,iVar1),
                              (undefined4 *)param_6,(int)((ulong)param_6 >> 0x10));
        if (iVar1 != 0) {
          local_14 = *local_8;
          uStack_10 = local_8[1];
          uVar2 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_1c));
          if ((char)uVar2 == '\0') {
            FUN_1038_0b62((int *)&local_1c,unaff_SS,(int *)&local_14,unaff_SS,(int *)&local_1c,
                          unaff_SS);
          }
          else {
            local_1c = *local_8;
            uStack_18 = local_8[1];
          }
          FUN_10a0_18d4(CONCAT22(local_4,0xc));
          local_14 = *local_8;
          uStack_10 = local_8[1];
          iVar1 = (int)*(undefined4 *)0x4660;
          if (*(char *)(iVar1 + 0x5f30) != '\0') {
            FUN_10b0_0a70((int *)CONCAT22(*(undefined2 *)0x4662,(int *)(iVar1 + 0x5116)),
                          (uint *)(iVar1 + 0x510e),*(undefined2 *)0x4662,(uint *)&local_14,unaff_SS)
            ;
          }
          FUN_1038_0b62((int *)&local_1c,unaff_SS,(int *)&local_14,unaff_SS,(int *)&local_1c,
                        unaff_SS);
        }
      }
    }
    local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 0x18);
    local_8 = local_8 + 2;
    local_4 = local_4 + 1;
    if (0x7d < (int)local_4) {
      uVar2 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_1c));
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_1258_0000((undefined4 *)CONCAT22(unaff_SS,&local_1c));
      }
      return uVar2 & 0xff00;
    }
  } while( true );
}


