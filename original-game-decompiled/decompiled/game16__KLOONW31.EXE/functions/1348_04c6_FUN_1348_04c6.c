
/* ==== FUN_1348_04c6 @ 1348:04c6 ==== 
 * signature: undefined __cdecl16far FUN_1348_04c6(void)
 * body: 1348:04c6-1348:0619
 */

void __cdecl16far FUN_1348_04c6(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  char local_12e [256];
  undefined1 local_2e;
  char local_2d [39];
  int local_6;
  int local_4;
  
  uVar8 = DAT_1628_0e3e;
  puVar6 = (undefined4 *)0xdce0;
  puVar7 = DAT_1628_0e3c;
  for (iVar5 = 0x33; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1628_0e40 = 0x11;
  FUN_1248_0000(s_asifont_map_1620_dc50,(char *)CONCAT22(unaff_SS,local_12e));
  local_6 = FUN_15e8_047e(0,local_12e,unaff_SS);
  if (local_6 != -1) {
    local_4 = 0;
    if (0 < DAT_1628_0e40) {
      puVar6 = (undefined4 *)0xdce2;
      do {
        uVar10 = (undefined2)*puVar6;
        iVar4 = (int)((ulong)*puVar6 >> 0x10);
        uVar8 = (undefined2)((ulong)*puVar6 >> 0x10);
        iVar5 = LSTRLEN((uint *)&UINT_1628_15e8,(int)*puVar6);
        FUN_15e8_050c((long)iVar5,CONCAT22(uVar10,uVar8),iVar4);
        uVar8 = 0x1778;
        LSTRCPY((uint *)&UINT_1628_15e8,0xeed,(uint *)&UINT_1628_1628,&local_2e);
        if (-1 < *(int *)((int)puVar6 + -2)) {
          uVar8 = 0x1370;
          FUN_1370_0f6e((char *)CONCAT22(unaff_SS,local_2d),*(int *)((int)puVar6 + -2));
        }
        LSTRCAT(uVar8,0xeef,(uint *)&UINT_1628_1628,&local_2e);
        puVar11 = &local_2e;
        iVar5 = unaff_SS;
        iVar4 = unaff_SS;
        iVar3 = LSTRLEN(0x1778,puVar11);
        FUN_15e8_050c((long)iVar3,CONCAT22(puVar11,iVar5),iVar4);
        uVar10 = (undefined2)puVar6[1];
        iVar4 = (int)((ulong)puVar6[1] >> 0x10);
        uVar8 = (undefined2)((ulong)puVar6[1] >> 0x10);
        iVar5 = LSTRLEN((uint *)&UINT_1628_15e8,(int)puVar6[1]);
        FUN_15e8_050c((long)iVar5,CONCAT22(uVar10,uVar8),iVar4);
        LSTRCPY((uint *)&UINT_1628_15e8,0xef2,(uint *)&UINT_1628_1628,&local_2e);
        LSTRCAT();
        LSTRCAT(0x1778,0xef4,(uint *)&UINT_1628_1628,&local_2e);
        uVar9 = CONCAT22(&local_2e,unaff_SS);
        iVar5 = unaff_SS;
        iVar4 = LSTRLEN(0x1778,&local_2e);
        FUN_15e8_050c((long)iVar4,uVar9,iVar5);
        puVar6 = puVar6 + 3;
        local_4 = local_4 + 1;
      } while (local_4 < DAT_1628_0e40);
    }
    FUN_12a8_01fa(local_6);
  }
  return;
}


