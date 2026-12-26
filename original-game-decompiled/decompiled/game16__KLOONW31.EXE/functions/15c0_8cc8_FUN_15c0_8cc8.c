
/* ==== FUN_15c0_8cc8 @ 15c0:8cc8 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_8cc8(uint param_1)
 * body: 15c0:8cc8-15c0:8dd8;15c0:8dda-15c0:8e61
 */

undefined2 __stdcall16far FUN_15c0_8cc8(uint param_1)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int extraout_DX;
  uint *puVar9;
  long *plVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  long *plVar12;
  long lVar13;
  undefined2 uVar14;
  long local_42 [5];
  long local_2e;
  undefined1 local_16 [2];
  int local_14;
  int local_12;
  long *local_8;
  undefined2 local_6;
  int local_4;
  
  puVar9 = (uint *)0xad50;
  do {
    if (*puVar9 == param_1) {
      iVar7 = GETCLIPBOARDDATA();
      if (iVar7 == 0) {
        return 1;
      }
      uVar11 = GLOBALSIZE(0x1778,iVar7,param_1);
      uVar14 = *(undefined2 *)0x1be2;
      puVar1 = (uint *)((char *)s_toolhelp_dll_1628_1986 + 8);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar11;
      *(uint *)((char *)s_toolhelp_dll_1628_1986 + 10) =
           *(int *)((char *)s_toolhelp_dll_1628_1986 + 10) + (int)((ulong)uVar11 >> 0x10) +
           (uint)CARRY2(uVar3,(uint)uVar11);
      goto LAB_15c0_8d28;
    }
    puVar9 = puVar9 + 1;
  } while (puVar9 < (uint *)0xad91);
  if (param_1 == 0xc) {
    uVar14 = 0xc;
    iVar7 = GETCLIPBOARDDATA();
    if (iVar7 != 0) {
      lVar13 = GLOBALLOCK(0x1778,iVar7,uVar14);
      if (lVar13 != 0) {
        DAT_1620_198e = *(undefined4 *)((int)lVar13 + 4);
        DAT_1620_1992 = 1;
        DAT_1620_1996 = DAT_1620_1996 + 1;
        DAT_1620_1998 = 1;
      }
    }
    return 0;
  }
  if (0xc < param_1) {
    return 0;
  }
  cVar6 = (char)param_1;
  if (cVar6 == '\x02') {
    iVar7 = GETCLIPBOARDDATA();
    if (iVar7 == 0) {
      return 1;
    }
    GETOBJECT(0x1778,local_16,unaff_SS,0xe);
    lVar13 = (long)(int)((local_14 + 1) * 3 & 0xfffc) * (long)local_12;
    uVar3 = (uint)lVar13;
    iVar8 = uVar3 + 0x3a;
    iVar7 = (int)((ulong)lVar13 >> 0x10) + (uint)(0xffc5 < uVar3);
  }
  else {
    if (cVar6 == '\b') {
      uVar14 = 8;
      local_4 = GETCLIPBOARDDATA();
      if (local_4 == 0) {
        return 1;
      }
      plVar12 = (long *)GLOBALLOCK(0x1778,local_4,uVar14);
      uVar5 = (ulong)plVar12 >> 0x10;
      local_8 = (long *)plVar12;
      if (plVar12 == (long *)0x0) {
        return 1;
      }
      plVar10 = local_42;
      iVar7 = 0xb;
      while( true ) {
        local_6 = (undefined2)((ulong)plVar12 >> 0x10);
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        plVar4 = plVar10;
        plVar10 = plVar10 + 1;
        *plVar4 = *(long *)plVar12;
        plVar12 = (long *)CONCAT22(local_6,(long *)plVar12 + 1);
      }
      uVar14 = *(undefined2 *)0x1be2;
      *(long *)((char *)s_toolhelp_dll_1628_1986 + 8) = local_2e + local_42[0] + 0x12;
      pcVar2 = (char *)s_toolhelp_dll_1628_1986 + 0xc;
      pcVar2[0] = '\x01';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      *(int *)0x1996 = *(int *)0x1996 + 1;
      *(undefined2 *)0x1998 = 1;
      GLOBALUNLOCK(0x1778,local_4);
      return 1;
    }
    if (cVar6 != '\t') {
      return 0;
    }
    iVar7 = GETCLIPBOARDDATA();
    if (iVar7 == 0) {
      return 1;
    }
    GETOBJECT(0x1778,&local_4,unaff_SS,2);
    iVar7 = extraout_DX;
    iVar8 = FUN_15d0_c3b2(local_4);
  }
  uVar14 = *(undefined2 *)0x1be2;
  *(int *)((char *)s_toolhelp_dll_1628_1986 + 8) = iVar8;
  *(int *)((char *)s_toolhelp_dll_1628_1986 + 10) = iVar7;
  pcVar2 = (char *)s_toolhelp_dll_1628_1986 + 0xc;
  pcVar2[0] = '\x01';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
LAB_15c0_8d28:
  *(int *)0x1996 = *(int *)0x1996 + 1;
  *(undefined2 *)0x1998 = 1;
  return 1;
}


