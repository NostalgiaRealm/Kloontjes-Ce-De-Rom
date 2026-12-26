
/* ==== FUN_15d0_702e @ 15d0:702e ==== 
 * signature: undefined __cdecl16far FUN_15d0_702e(void)
 * body: 15d0:702e-15d0:7072;15d0:7074-15d0:708e;15d0:7090-15d0:71dc
 */

void __cdecl16far FUN_15d0_702e(void)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int iStack_54;
  char local_52 [34];
  undefined4 local_30 [2];
  long local_28 [2];
  long local_20 [2];
  long local_18 [2];
  undefined2 local_10;
  long local_e;
  char *local_a;
  uint local_6 [2];
  
  FUN_1608_dcb0();
  FUN_15c0_2206();
  uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar3 = (int)DAT_1628_2592;
  if (*(long *)(iVar3 + 0x3112) != *(long *)(iVar3 + 0x3116)) {
    do {
      uVar1 = *(ulong *)(iVar3 + *(int *)(iVar3 + 0x3112) * 4 + 0x812);
      iStack_54 = (int)(uVar1 >> 0x10);
      iVar3 = (int)uVar1;
      if ((long)uVar1 < 1) {
        iVar3 = -5;
      }
      if (((long)uVar1 < 0) ||
         ((uVar2 = uVar1, iStack_54 < 1 && (uVar2 = uVar1 & 0xffff, (int)uVar1 == 0)))) {
        FUN_14e0_035c(local_28,unaff_SS,0x2d3 - uVar1);
      }
      else {
        FUN_11f8_0984(local_28,unaff_SS,CONCAT22(iStack_54,(int)uVar2));
      }
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      FUN_11f8_0984(local_20,unaff_SS,
                    *(long *)((int)DAT_1628_2592 + *(int *)((int)DAT_1628_2592 + 0x3112) * 4 + 0xc12
                             ) + 1);
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      FUN_1188_0000((undefined2 *)CONCAT22(unaff_SS,local_52),
                    (byte *)CONCAT22(uVar5,(char *)s_iTime_1628_100d + 5 +
                                           *(int *)((int)DAT_1628_2592 + 0x3112) * 0x21 +
                                           (int)DAT_1628_2592));
      FUN_14e0_0402((undefined2 *)local_18,unaff_SS,(char *)CONCAT22(unaff_SS,local_52));
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar4 = *(int *)((int)DAT_1628_2592 + 0x3112) * 4 + (int)DAT_1628_2592;
      FUN_1608_42ac(*(long *)(iVar4 + 0xc12) + 1,*(long *)(iVar4 + 0x812),*(undefined4 *)0x4660);
      FUN_1610_1cfe(local_6,unaff_SS,(undefined4 *)0x0,0,local_30,unaff_SS,4,0,0x2d1,0,iVar3 + 5,
                    *(undefined4 *)0x4660);
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar3 = (int)DAT_1628_2592;
      local_10 = *(undefined2 *)(iVar3 + *(int *)(iVar3 + 0x3112) * 4 + 0x812);
      local_e = *(long *)(iVar3 + *(int *)(iVar3 + 0x3112) * 4 + 0xc12) + 1;
      local_a = local_52;
      FUN_15d8_b4b8((long *)CONCAT22(unaff_SS,&local_10),9);
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      *(long *)((int)DAT_1628_2592 + 0x3112) = (*(long *)((int)DAT_1628_2592 + 0x3112) + 1) % 0x100;
      FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_28));
      FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_20));
      FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_18));
      uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar3 = (int)DAT_1628_2592;
    } while (*(long *)(iVar3 + 0x3112) != *(long *)(iVar3 + 0x3116));
  }
  return;
}


