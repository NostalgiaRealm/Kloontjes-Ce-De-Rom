
/* ==== FUN_15c8_9442 @ 15c8:9442 ==== 
 * signature: undefined1 __stdcall16far FUN_15c8_9442(undefined4 param_1)
 * body: 15c8:9442-15c8:946a;15c8:946c-15c8:94b8;15c8:94ba-15c8:9516;15c8:9518-15c8:9579
 */

undefined1 __stdcall16far FUN_15c8_9442(undefined4 param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int in_DX;
  undefined2 unaff_SS;
  long lVar5;
  long lVar6;
  undefined4 local_1c [4];
  int local_a;
  int local_6;
  undefined1 local_4;
  undefined1 local_3;
  
  if ((*(char *)((int)DAT_1628_2592 + 0x51) != '\0') &&
     (uVar2 = FUN_1180_0000(local_1c,CONCAT22(0x1e,unaff_SS)), (char)uVar2 != '\0')) {
    return 0;
  }
  local_3 = FUN_1070_03ac(0);
  local_4 = 1;
  iVar3 = FUN_1010_01b6(param_1);
  DAT_1628_2554 = CONCAT22(DAT_1628_2554._2_2_,(undefined2)DAT_1628_2554);
  if ((in_DX == 0 && iVar3 == 0) ||
     (DAT_1628_2554 = CONCAT22(DAT_1628_2554._2_2_,(undefined2)DAT_1628_2554),
     *(char *)(iVar3 + 0xe) == '\0')) goto LAB_15c8_9568;
  local_6 = in_DX;
  uVar2 = FUN_10c0_0000(param_1);
  if ((char)uVar2 == '\0') {
    *(undefined2 *)0x4656 = 0;
  }
  else {
    if ((*(byte *)(iVar3 + 0xd) & 8) != 0) {
      lVar5 = FUN_1040_06dc(0,0,0x18,param_1);
      DAT_1628_2554 = lVar5 + CONCAT22(DAT_1628_2554._2_2_,(undefined2)DAT_1628_2554);
    }
    iVar4 = FUN_1050_0082(1,iVar3,local_6);
    if (iVar4 == 0) goto LAB_15c8_9568;
    bVar1 = FUN_1050_1830(5,(long)(int)*(char *)(iVar3 + 0xf));
    if (!bVar1) goto LAB_15c8_9568;
    lVar5 = FUN_1158_05b0('\0',*(int *)(iVar3 + 0x1c) < 0,param_1);
    local_a = (int)((ulong)lVar5 >> 0x10);
    if (lVar5 != 0) {
      lVar6 = FUN_1018_03ac(lVar5);
      DAT_1628_2554 = lVar6 + DAT_1628_2554;
      FUN_1148_1c6c((int)lVar5,local_a);
      goto LAB_15c8_9568;
    }
    if (*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20) < 2) goto LAB_15c8_9568;
    FUN_15d0_954a('\0','\x02',(byte *)CONCAT22(local_6,(byte *)(iVar3 + 0xf)));
  }
  local_4 = 0;
LAB_15c8_9568:
  FUN_1070_03ac(local_3);
  return local_4;
}


