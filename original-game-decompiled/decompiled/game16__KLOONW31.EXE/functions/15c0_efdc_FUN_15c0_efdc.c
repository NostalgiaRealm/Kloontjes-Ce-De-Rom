
/* ==== FUN_15c0_efdc @ 15c0:efdc ==== 
 * signature: uint __stdcall16far FUN_15c0_efdc(long * param_1, long param_2, int * param_3)
 * body: 15c0:efdc-15c0:f0b6;15c0:f0b8-15c0:f0e4;15c0:f0e6-15c0:f114;15c0:f116-15c0:f127
 */

uint __stdcall16far FUN_15c0_efdc(long *param_1,long param_2,int *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined2 uVar3;
  int iVar4;
  long *plVar5;
  undefined2 unaff_SS;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  long local_224 [70];
  byte local_10c [262];
  char local_6;
  char local_5;
  char local_4;
  undefined1 local_3;
  
  iVar4 = *(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0bea +
                   *(int *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2592 +
                            (int)param_2 * 0x18 + 8) * 0x168 + 0x10);
  if ((*(byte *)((int *)param_3 + 6) & 0x40) != 0) {
    return 0xffd5;
  }
  if ((*(byte *)((int)(int *)param_3 + 0xd) & 2) == 0) {
    FUN_15c0_ef0e(param_1,param_2);
    iVar4 = FUN_1180_021c((long *)param_1,param_1._2_2_);
    if (((char)iVar4 == '\0') || ((int)((long *)param_1)[2] != 0)) {
      local_6 = '\x01';
    }
    else {
      local_6 = '\0';
    }
  }
  else {
    FUN_15c0_ef0e((long *)CONCAT22(unaff_SS,local_224),param_2);
    FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_10c),(long *)CONCAT22(unaff_SS,local_224));
    pbVar8 = (byte *)CONCAT22(unaff_SS,local_10c);
    iVar6 = iVar4;
    iVar7 = (int)param_2;
    uVar3 = FUN_15e0_4b80((int)(char)((int *)param_3)[7]);
    local_6 = FUN_1198_0e70((char *)CONCAT22(unaff_SS,&local_5),(char *)CONCAT22(unaff_SS,&local_4),
                            (long *)CONCAT22(unaff_SS,local_224),CONCAT22(iVar6,uVar3),iVar7,pbVar8)
    ;
    if (local_6 == '\0') {
      *(byte *)((int *)param_3 + 6) = *(byte *)((int *)param_3 + 6) | 0x40;
      if (iVar4 != 2) {
        uVar3 = FUN_1608_4af8(2);
        local_3 = (undefined1)uVar3;
        FUN_1220_0596(8,param_2);
        FUN_1608_4af8(local_3);
      }
    }
    else {
      plVar5 = local_224;
      for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
        plVar2 = (long *)param_1;
        param_1._0_2_ = (long *)param_1 + 1;
        plVar1 = plVar5;
        plVar5 = plVar5 + 1;
        *plVar2 = *plVar1;
      }
      if (local_4 != '\0') {
        FUN_15c0_ede0(local_5,local_224,unaff_SS,param_2,param_3);
      }
      *(byte *)((int)(int *)param_3 + 0xd) = *(byte *)((int)(int *)param_3 + 0xd) & 0xfd;
    }
  }
  return -(uint)(local_6 == '\0') & 0xffd5;
}


