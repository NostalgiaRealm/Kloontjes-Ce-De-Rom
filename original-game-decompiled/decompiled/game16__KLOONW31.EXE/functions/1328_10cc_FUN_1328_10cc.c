
/* ==== FUN_1328_10cc @ 1328:10cc ==== 
 * signature: undefined __stdcall16far FUN_1328_10cc(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 1328:10cc-1328:13a8
 */

void __stdcall16far
FUN_1328_10cc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_22 [8];
  undefined2 local_1a;
  int local_18;
  int local_16;
  int iStack_14;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  local_16 = 0;
  iStack_14 = 0;
  local_18 = 0;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  local_c._2_2_ = *(int *)((int)param_4 + 0x38);
  local_4 = *(int *)((int)param_4 + 0x36);
  iVar1 = param_3 - param_1._2_2_;
  local_8 = param_2 - (int)param_1;
  puVar3 = (undefined2 *)&DAT_1628_1148;
  local_6 = FUN_1148_0000();
  if (local_6 != 0) {
    puVar3 = (undefined2 *)0x1060;
    local_12 = FUN_1060_0864(local_c._2_2_,local_4);
    if (local_12 != 0) {
      puVar3 = (undefined2 *)0x1778;
      iStack_14 = CREATECOMPATIBLEBITMAP(0x1060,local_8,iVar1);
      if (iStack_14 != 0) {
        puVar3 = (undefined2 *)0x1060;
        local_18 = FUN_1060_0864(iStack_14,local_6);
        if (local_18 != 0) {
          BITBLT(0x1060,0x20,0xcc,param_1,local_4,local_8,iVar1,0);
          puVar3 = (undefined2 *)0x1778;
          local_16 = CREATEBITMAP(0x1778,0,0,1,1,local_8);
          if (local_16 != 0) {
            uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
            *(undefined4 *)((int)DAT_1628_0f7e + 0xfe) = *(undefined4 *)((int)DAT_1628_0f7e + 0xfa);
            uVar5 = *(undefined4 *)((int)DAT_1628_0f7e + 0xfe);
            SETBKCOLOR(0x1778,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
            uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
            *(undefined4 *)((int)DAT_1628_0f7e + 0xf6) = *(undefined4 *)((int)DAT_1628_0f7e + 0xf2);
            uVar5 = *(undefined4 *)((int)DAT_1628_0f7e + 0xf6);
            SETTEXTCOLOR(0x1778,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
            uVar5 = *(undefined4 *)((int)DAT_1628_0f7e + 0xfe);
            local_c = SETBKCOLOR(0x1778,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
            uVar5 = *(undefined4 *)((int)DAT_1628_0f7e + 0xf6);
            local_10 = SETTEXTCOLOR(0x1778,(int)uVar5,(int)((ulong)uVar5 >> 0x10));
            FUN_1060_0864(local_16,local_6);
            BITBLT(0x1060,0x20,0xcc,param_1,local_4,local_8,iVar1,0,0);
            FUN_1060_0864(local_12,local_4);
            if ((DAT_1628_26d8 == 0) && (DAT_1628_26d4 == 0)) {
              FUN_1328_0eb4();
            }
            GETCLIPBOX(0x1060,local_22,unaff_SS);
            SELECTCLIPRGN(0x1778,0);
            SETBKCOLOR(0x1778,(int)DAT_1628_26d8,(int)((ulong)DAT_1628_26d8 >> 0x10));
            SETTEXTCOLOR(0x1778,(int)DAT_1628_26d4,(int)((ulong)DAT_1628_26d4 >> 0x10));
            puVar3 = (undefined2 *)0x1060;
            local_12 = FUN_1060_0864(iStack_14,local_4);
            if (local_12 != 0) {
              BITBLT(0x1060,0xc6,0x88,0,0,local_6,local_8,iVar1,0,0);
              FUN_1060_0864(local_12,local_4);
              local_12 = 0;
              SETBKCOLOR(0x1060,local_c);
              SETTEXTCOLOR(0x1778,(int)local_10,(int)((ulong)local_10 >> 0x10));
              uVar5 = SETBKCOLOR(0x1778,(int)DAT_1628_26d4,(int)((ulong)DAT_1628_26d4 >> 0x10));
              local_c = uVar5;
              local_10 = SETTEXTCOLOR(0x1778,(int)DAT_1628_26d8,(int)((ulong)DAT_1628_26d8 >> 0x10))
              ;
              BITBLT(0x1778,0xc6,0x88,0,local_6,local_8,iVar1,param_5);
              SETBKCOLOR(0x1778,local_c);
              SETTEXTCOLOR(0x1778,(int)local_10,(int)((ulong)local_10 >> 0x10));
              FUN_1060_0864(iStack_14,local_6);
              BITBLT(0x1060,0xee0086,0,0,local_6,local_8,iVar1,param_5);
              local_1a = CREATERECTRGNINDIRECT(0x1778,local_22);
              SELECTCLIPRGN(0x1778,local_1a);
              puVar3 = (undefined2 *)0x1778;
              DELETEOBJECT(0x1778);
            }
          }
        }
      }
    }
  }
  if (local_12 != 0) {
    puVar3 = (undefined2 *)0x1060;
    FUN_1060_0864(local_12,local_4);
  }
  if (local_18 != 0) {
    puVar3 = (undefined2 *)0x1060;
    FUN_1060_0864(local_18,local_6);
  }
  puVar4 = puVar3;
  if (iStack_14 != 0) {
    puVar4 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar3,iStack_14);
  }
  puVar3 = puVar4;
  if (local_16 != 0) {
    puVar3 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar4,local_16);
  }
  if (local_6 != 0) {
    DELETEDC(puVar3,local_6);
  }
  return;
}


