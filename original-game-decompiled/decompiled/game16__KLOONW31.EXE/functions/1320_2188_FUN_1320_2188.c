
/* ==== FUN_1320_2188 @ 1320:2188 ==== 
 * signature: undefined __stdcall16far FUN_1320_2188(uint param_1, int param_2, int param_3, int * param_4, undefined2 param_5, uint param_6, undefined2 param_7, int param_8, undefined4 * param_9)
 * body: 1320:2188-1320:21d4;1320:21d6-1320:2318;1320:231a-1320:245c
 */

/* WARNING: Type propagation algorithm not settling */

void __stdcall16far
FUN_1320_2188(uint param_1,int param_2,int param_3,int *param_4,undefined2 param_5,uint param_6,
             undefined2 param_7,int param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  char cVar4;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 local_22c;
  byte local_12c [256];
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  uint local_14;
  uint local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  if ((param_1 & 1) == 0) {
    local_8 = CREATESOLIDBRUSH(unaff_CS);
    uVar1 = *(undefined4 *)((int)DAT_1628_0b8a + 0x2c8);
    local_c = SETBKCOLOR(0x1778,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    if ((param_1 & 2) == 0) {
      uVar1 = *(undefined4 *)((int)DAT_1628_0b8a + 0x2cc);
      uVar2 = (undefined2)uVar1;
      uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
      goto LAB_1320_221f;
    }
  }
  else {
    local_8 = CREATESOLIDBRUSH(unaff_CS);
    uVar1 = *(undefined4 *)((int)DAT_1628_0b8a + 0x2d0);
    local_c = SETBKCOLOR(0x1778,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    if ((param_1 & 2) == 0) {
      uVar1 = *(undefined4 *)((int)DAT_1628_0b8a + 0x2d4);
      uVar2 = (undefined2)uVar1;
      uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
      goto LAB_1320_221f;
    }
  }
  uVar1 = *(undefined4 *)((int)DAT_1628_0b8a + 0x2c4);
  uVar2 = (undefined2)uVar1;
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
LAB_1320_221f:
  local_10 = SETTEXTCOLOR(0x1778,uVar2,uVar3);
  FILLRECT(0x1778,local_8,param_4,param_5);
  FUN_1320_1512((uint *)CONCAT22(unaff_SS,&local_14),param_8,param_9);
  if (local_14 != 0) {
    local_2c = *param_4;
    local_28 = local_2c + param_2;
    local_2a = ((param_4[3] - param_4[1]) - param_3) / 2 + param_4[1];
    local_26 = local_2a + param_3;
    FUN_1380_0c08(0xcc0020,1,0,&local_2c,unaff_SS,DAT_1628_1116,param_6);
  }
  local_22 = *param_4 + param_2 + 4;
  local_24 = param_4[1] + 1;
  FUN_1320_14d8((uint *)CONCAT22(unaff_SS,&local_12),param_8,param_9);
  cVar4 = (char)((uint)param_7 >> 8);
  if (local_12 == 0x1e) {
    local_1e = local_22 + 0x10;
    local_20 = local_24 + 0x10;
    local_6 = FUN_10b0_082c(CONCAT11(cVar4 + '\x01',(char)param_7),0x5349434e);
    if (local_6 != (ulong *)0x0) {
      FUN_1320_210e((undefined2 *)local_6,(int *)CONCAT22(unaff_SS,&local_24),param_6);
    }
  }
  else {
    if (local_12 == 0x1d) {
      local_1e = local_22 + 0x10;
      local_20 = local_24 + 0x10;
    }
    else {
      local_1e = local_22 + 0x20;
      local_20 = local_24 + 0x20;
    }
    local_6 = FUN_10b0_082c(CONCAT11(cVar4 + '\x01',(char)param_7),0x49434f4e);
    if (local_6 != (ulong *)0x0) {
      FUN_1320_2088((undefined2 *)local_6,(int *)CONCAT22(unaff_SS,&local_24),param_6);
    }
  }
  FUN_1320_1478((byte *)CONCAT22(unaff_SS,local_12c),param_8,param_9);
  FUN_11c8_0100((undefined2 *)CONCAT22(unaff_SS,&local_22c),local_12c,unaff_SS);
  uVar2 = LSTRLEN((undefined2 *)&DAT_1628_11c8,&local_22c);
  local_6 = (ulong *)CONCAT22(uVar2,(ulong *)local_6);
  FUN_1358_0650(&local_18,unaff_SS,6,0xba8,(uint *)&UINT_1628_1628,param_6);
  SETTEXTALIGN(0x1358,0);
  local_1a = ((local_20 - local_16) - local_24) / 2 + local_24;
  local_1c = local_1e + 6;
  TEXTOUT(0x1778,local_6._2_2_,&local_22c,(char)unaff_SS,local_1a,local_1c);
  if (((local_12 != 0) && (local_12 != 0x1d)) && (local_12 != 0x1e)) {
    FUN_1320_154c((byte *)CONCAT22(unaff_SS,(byte *)((int)&local_6 + 3)),param_8,param_9);
    local_22c._0_1_ = 0;
    FUN_1320_030a((uint)(((ulong)local_6 & 0x80000000) != 0),(byte)local_12);
    SETTEXTALIGN(0x78,2);
    puVar5 = (undefined1 *)((int)&local_22c + 1);
    uVar2 = unaff_SS;
    iVar6 = local_1a;
    uVar3 = LSTRLEN(0x1778,puVar5);
    TEXTOUT(0x1778,uVar3,unaff_SS,puVar5,uVar2,iVar6);
  }
  uVar7 = param_6;
  SETBKCOLOR(0x1778,(int)local_c,(int)((ulong)local_c >> 0x10));
  SETTEXTCOLOR(0x1778,(int)local_10,(int)((ulong)local_10 >> 0x10));
  DELETEOBJECT(0x1778,local_8,param_6,uVar7);
  return;
}


