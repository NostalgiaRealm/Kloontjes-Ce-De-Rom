
/* ==== FUN_1378_1b7c @ 1378:1b7c ==== 
 * signature: undefined2 __cdecl16far FUN_1378_1b7c(void)
 * body: 1378:1b7c-1378:1c0c;1378:1c0e-1378:1c44
 */

undefined2 __cdecl16far FUN_1378_1b7c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 in_AX;
  undefined1 uVar3;
  undefined1 extraout_AH;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined1)((uint)in_AX >> 8);
  if ((*(byte *)((int)*DAT_1628_2834 + 0x24) & 2) != 0) {
    uVar6 = (undefined2)((ulong)DAT_1628_2834 >> 0x10);
    iVar5 = *(int *)((int)(ulong *)DAT_1628_2834 + 2);
    uVar1 = *(undefined4 *)((int)*DAT_1628_2834 + 8);
    uVar2 = *(undefined4 *)((int)*DAT_1628_2834 + 0xc);
    iVar5 = *(int *)((int)*DAT_1628_2834 + 0x18);
    local_4 = iVar5;
    if ((iVar5 == -1) && (*(int *)((int)*DAT_1628_2834 + 0x50) == -1)) {
      puVar7 = (undefined4 *)FUN_1090_053a((ulong *)DAT_1628_2834,uVar6);
      iVar5 = **(int **)*(undefined4 *)((int)*puVar7 + 8);
    }
    FUN_1028_090c((int *)CONCAT22(unaff_SS,&local_a));
    local_6 = 0;
    local_10 = (int)((ulong)uVar1 >> 0x10);
    iVar4 = iVar5;
    if ((local_10 <= local_8) &&
       (local_c = (int)((ulong)uVar2 >> 0x10), iVar4 = local_6, local_c < local_8)) {
      iVar4 = -iVar5;
    }
    local_6 = iVar4;
    local_12 = (int)uVar1;
    iVar4 = iVar5;
    if ((local_12 <= local_a) && (local_e = (int)uVar2, iVar4 = 0, local_e < local_a)) {
      iVar4 = -iVar5;
    }
    FUN_1378_17f6(DAT_1628_2834,iVar4,local_6);
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,1);
}


