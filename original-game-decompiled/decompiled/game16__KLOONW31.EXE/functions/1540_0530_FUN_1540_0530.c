
/* ==== FUN_1540_0530 @ 1540:0530 ==== 
 * signature: undefined __stdcall16far FUN_1540_0530(undefined2 * param_1, undefined2 param_2, uint param_3)
 * body: 1540:0530-1540:062a;1540:062c-1540:0693
 */

void __stdcall16far FUN_1540_0530(undefined2 *param_1,undefined2 param_2,uint param_3)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined4 local_e;
  undefined4 local_a;
  
  cVar2 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_3));
  uVar1 = DAT_1628_1dd4;
  if (cVar2 == '\0') {
    return;
  }
  local_a = CONCAT22(param_1[2],*param_1);
  local_e = (int *)CONCAT22(DAT_1628_1dd4,(int *)0x4660);
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
    uVar6 = *(undefined2 *)0x4662;
    iVar3 = *local_e + param_3 * 0x18 + 0x18;
  }
  else {
    uVar6 = *(undefined2 *)0x4662;
    iVar3 = *local_e + param_3 * 0x18 + 0xfa8;
  }
  FUN_15d0_df70(0xd,param_3,(int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  FUN_15d0_df70(0xe,param_3,(int)*(undefined4 *)local_e,(int)((ulong)*(undefined4 *)local_e >> 0x10)
               );
  *(undefined4 *)(iVar3 + 0xc) = local_a;
  FUN_1228_00d4((uint *)CONCAT22(uVar6,(uint *)(iVar3 + 0xc)),param_3,*(undefined4 *)local_e);
  if ((int)param_3 < 0x80) {
    uVar4 = 1;
    uVar7 = 0;
    bVar5 = (byte)param_3 & 0x1f;
    if ((param_3 & 0x1f) != 0) {
      do {
        bVar10 = CARRY2(uVar4,uVar4);
        uVar4 = uVar4 * 2;
        uVar7 = uVar7 * 2 + (uint)bVar10;
        bVar5 = bVar5 - 1;
      } while (bVar5 != 0);
    }
    iVar8 = ((int)(param_3 & 0xffe7) >> 3) + *local_e;
    if ((uVar7 & *(uint *)(iVar8 + 0x542c)) != 0 || (uVar4 & *(uint *)(iVar8 + 0x542a)) != 0) {
      bVar10 = true;
      goto LAB_1540_062e;
    }
  }
  bVar10 = false;
LAB_1540_062e:
  if (bVar10) {
    uVar1 = *(undefined2 *)(iVar3 + 0xe);
    uVar9 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
    iVar8 = (int)*(undefined4 *)local_e;
    *(undefined2 *)(param_3 * 4 + iVar8 + 0x5142) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(param_3 * 4 + iVar8 + 0x5144) = uVar1;
  }
  if ((*(char *)((int)*(undefined4 *)local_e + 0x5f2b) == '\0') &&
     ((*(byte *)((int)*(undefined4 *)local_e + 0x5f21) & 1) != 0)) {
    uVar1 = *(undefined2 *)(iVar3 + 0xe);
    uVar9 = (undefined2)((ulong)*(undefined4 *)local_e >> 0x10);
    iVar8 = (int)*(undefined4 *)local_e;
    *(undefined2 *)(param_3 * 0x18 + iVar8 + 0xfb4) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(param_3 * 0x18 + iVar8 + 0xfb6) = uVar1;
  }
  return;
}


