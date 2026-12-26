
/* ==== FUN_1518_0e36 @ 1518:0e36 ==== 
 * signature: uint __stdcall16far FUN_1518_0e36(byte * param_1, long * param_2)
 * body: 1518:0e36-1518:0e64;1518:0e66-1518:0ee8;1518:0eea-1518:0f42;1518:0f44-1518:0f5c;1518:0f5e-1518:10be;1518:10c0-1518:1115
 */

uint __stdcall16far FUN_1518_0e36(byte *param_1,long *param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int in_DX;
  int iVar8;
  char *pcVar9;
  uint unaff_SS;
  undefined4 uVar10;
  long local_53a [70];
  undefined2 local_422;
  undefined2 local_31c;
  byte local_216;
  char local_215 [261];
  byte local_110 [262];
  long *local_a;
  int local_8;
  uint local_6 [2];
  
  local_6[0] = 0;
  local_6[1] = 0;
  plVar4 = (long *)FUN_1010_01b6(*param_2);
  if (in_DX == 0 && plVar4 == (long *)0x0) {
    return 0xffff;
  }
  *(byte *)(plVar4 + 3) = *(byte *)(plVar4 + 3) & 0xbf;
  local_8 = in_DX;
  if (param_1 == (byte *)0x0) {
    bVar2 = *(byte *)((int)plVar4 + 0xe);
    if (bVar2 == 0xd) {
      return 0xffff;
    }
    if (bVar2 < 0xe) {
      if (bVar2 == 6) {
        cVar3 = FUN_15c0_eda2((int *)CONCAT22(in_DX,plVar4));
        if (cVar3 == '\0') {
          return 0;
        }
        uVar6 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_53a),*param_2,
                              (int *)CONCAT22(local_8,plVar4));
        local_6[1] = uVar6;
        if (uVar6 != 0) {
          return uVar6;
        }
        FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_110),
                      (long *)CONCAT22(unaff_SS,local_53a));
        param_1 = (byte *)CONCAT22(unaff_SS,local_110);
        cVar3 = '\0';
        goto LAB_1518_0f38;
      }
      if (('\x02' < (char)(bVar2 - 6)) && ((char)(bVar2 - 9) < '\x02')) {
        return 0xffff;
      }
    }
    uVar5 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_6),*param_2);
    if ((char)uVar5 == '\0') {
      return 0xffff;
    }
    FUN_15c0_f450(0,0,0x20000,(int *)CONCAT22(local_8,plVar4));
    FUN_15c0_f450(0,0,0x30000,(int *)CONCAT22(local_8,plVar4));
    FUN_15c0_f342('\0',0,(int *)CONCAT22(local_8,plVar4));
    FUN_1220_0596(5,*param_2);
  }
  else {
    cVar3 = FUN_15c0_eda2((int *)CONCAT22(in_DX,plVar4));
    if (cVar3 == '\0') {
      cVar3 = '\x01';
LAB_1518_0f38:
      uVar6 = FUN_15f8_a180(cVar3,param_1,param_2);
      return uVar6;
    }
    local_a = plVar4;
    iVar7 = FUN_15e0_4b80((int)(char)*(int *)((int)plVar4 + 0xe));
    if (iVar7 == 1) {
      return 0xffff;
    }
    uVar6 = FUN_1608_2bb6(0x104,(int)*param_2,CONCAT22(2,iVar7),param_1,local_53a,unaff_SS);
    plVar4 = local_a;
    if ((char)uVar6 == '\0') {
      return 0xffd5;
    }
    *(uint *)(local_a + 3) = *(uint *)(local_a + 3) & 0xfefb;
    FUN_15c0_e214(0,local_a,local_8);
    uVar10 = FUN_1170_00b4(0x10,*param_2);
    iVar8 = (int)((ulong)uVar10 >> 0x10);
    iVar7 = FUN_1600_cb6a((char *)CONCAT22(unaff_SS,&local_216),(long *)CONCAT22(unaff_SS,local_53a)
                         );
    if (iVar8 == 0 && iVar7 == 0) {
      if (local_216 == 0xff) {
        pcVar9 = local_215;
        uVar6 = 0xffff;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar1 != '\0');
        uVar6 = ~uVar6 - 1;
        local_6[1] = uVar6;
      }
      else {
        uVar6 = (uint)local_216;
      }
      FUN_15c0_f450(uVar6 + 2,CONCAT22(&local_216,(int)(uVar6 + 2) >> 0xf),CONCAT22(0x10,unaff_SS),
                    (int *)CONCAT22(local_8,plVar4));
    }
    FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,&local_31c),local_53a,unaff_SS);
    FUN_1180_0242((long *)CONCAT22(unaff_SS,local_53a));
    FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_422),(long *)CONCAT22(unaff_SS,local_53a));
    *(undefined1 *)((int)&local_422 + (local_422 & 0xff) + 1) = 0;
    *(undefined1 *)((int)&local_31c + (local_31c & 0xff) + 1) = 0;
    if ((byte)local_422 == 0xff) {
      pcVar9 = (char *)((int)&local_422 + 1);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar1 != '\0');
      local_422 = ~uVar6 - 1;
      local_6[1] = local_422;
    }
    else {
      local_422 = local_422 & 0xff;
    }
    FUN_15c0_f450(local_422 + 2,CONCAT22(&local_422,(int)(local_422 + 2) >> 0xf),
                  CONCAT22(2,unaff_SS),(int *)CONCAT22(local_8,plVar4));
    if ((byte)local_31c == 0xff) {
      pcVar9 = (char *)((int)&local_31c + 1);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      local_6[1] = uVar6;
    }
    else {
      uVar6 = (uint)(byte)local_31c;
    }
    FUN_15c0_f450(uVar6 + 2,CONCAT22(&local_31c,(int)(uVar6 + 2) >> 0xf),CONCAT22(3,unaff_SS),
                  (int *)CONCAT22(local_8,plVar4));
    FUN_15c0_f250(0,0,(int *)CONCAT22(local_8,plVar4));
    FUN_15c0_f342('\x01',0,(int *)CONCAT22(local_8,plVar4));
    *(uint *)(plVar4 + 3) = *(uint *)(plVar4 + 3) & 0xfddf;
    FUN_15f8_9dea(8,*param_2);
  }
  return 0;
}


