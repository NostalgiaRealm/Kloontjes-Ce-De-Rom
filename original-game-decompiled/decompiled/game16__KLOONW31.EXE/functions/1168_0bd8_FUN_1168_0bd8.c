
/* ==== FUN_1168_0bd8 @ 1168:0bd8 ==== 
 * signature: undefined __stdcall16far FUN_1168_0bd8(uint param_1, uint param_2)
 * body: 1168:0bd8-1168:0c94;1168:0c96-1168:0da6;1168:0da8-1168:0e72;1168:0e74-1168:0f16
 */

void __stdcall16far FUN_1168_0bd8(uint param_1,uint param_2)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_18 [18];
  undefined2 local_6;
  uint *local_4;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a74 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2a74;
  plVar4 = (long *)*(int *)(iVar3 + 2);
  local_4 = (uint *)*(int *)(iVar3 + 4);
  if (local_4 != (uint *)0x0 || plVar4 != (long *)0x0) {
    do {
      uVar1 = *(uint *)(*(int *)((int)plVar4 + 6) * 4 + 0x1496);
      if ((param_1 & uVar1) != 0) {
        return;
      }
      if ((param_2 & uVar1) == 0) {
        plVar2 = *(long **)plVar4;
        local_4 = (uint *)*(int *)((int)plVar4 + 2);
      }
      else {
        unaff_CS = 0x1020;
        FUN_1020_1e28(plVar4,local_4);
        uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a74 >> 0x10);
        iVar3 = (int)*(undefined4 *)&DAT_1628_2a74;
        plVar2 = (long *)*(int *)(iVar3 + 2);
        local_4 = (uint *)*(int *)(iVar3 + 4);
      }
      plVar4 = plVar2;
    } while (local_4 != (uint *)0x0 || plVar2 != (long *)0x0);
  }
  if (((param_2 & 2) == 0) || ((param_2 & 4) == 0)) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) != 0) {
        do {
          iVar3 = PEEKMESSAGE(unaff_CS,0x2020001,0x202,local_18,unaff_SS);
          unaff_CS = 0x1778;
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE(0x1778,0x2050001,0x205,local_18,unaff_SS);
        } while (iVar3 != 0);
        iVar3 = PEEKMESSAGE(0x1778,0x2080001,0x208,local_18,unaff_SS);
        while (unaff_CS = 0x1778, iVar3 != 0) {
          iVar3 = PEEKMESSAGE(0x1778,0x2080001,0x208,local_18,unaff_SS);
        }
      }
    }
    else {
      do {
        iVar3 = PEEKMESSAGE(unaff_CS,0x2010001,0x201,local_18,unaff_SS);
        unaff_CS = 0x1778;
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE(0x1778,0x2040001,0x204,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        unaff_CS = 0x1778;
        iVar3 = PEEKMESSAGE(0x1778,0x2070001,0x207,local_18,unaff_SS);
      } while (iVar3 != 0);
    }
  }
  else {
    local_6 = 0x201;
    local_4 = (uint *)0x209;
    iVar3 = PEEKMESSAGE(unaff_CS,1,0x209,0x201,0,local_18,unaff_SS);
    while (unaff_CS = 0x1778, iVar3 != 0) {
      iVar3 = PEEKMESSAGE(0x1778,0x2090001,0x201,local_18,unaff_SS);
    }
  }
  if (((param_2 & 8) == 0) || ((param_2 & 0x10) == 0)) {
    if ((param_2 & 8) == 0) {
      if ((param_2 & 0x10) != 0) {
        do {
          iVar3 = PEEKMESSAGE(unaff_CS,0x1010001,0x101,local_18,unaff_SS);
          unaff_CS = 0x1778;
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE(0x1778,0x1020001,0x102,local_18,unaff_SS);
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE(0x1778,0x1030001,0x103,local_18,unaff_SS);
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE(0x1778,0x1050001,0x105,local_18,unaff_SS);
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE(0x1778,0x1060001,0x106,local_18,unaff_SS);
        } while (iVar3 != 0);
        iVar3 = PEEKMESSAGE(0x1778,0x1070001,0x107,local_18,unaff_SS);
        while (iVar3 != 0) {
          iVar3 = PEEKMESSAGE(0x1778,0x1070001,0x107,local_18,unaff_SS);
        }
      }
    }
    else {
      do {
        iVar3 = PEEKMESSAGE(unaff_CS,0x1000001,0x100,local_18,unaff_SS);
        unaff_CS = 0x1778;
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE(0x1778,0x1020001,0x102,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE(0x1778,0x1030001,0x103,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE(0x1778,0x1040001,0x104,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE(0x1778,0x1060001,0x106,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE(0x1778,0x1070001,0x107,local_18,unaff_SS);
      } while (iVar3 != 0);
    }
  }
  else {
    local_6 = 0x100;
    local_4 = (uint *)0x108;
    iVar3 = PEEKMESSAGE(unaff_CS,1,0x108,0x100,0,local_18,unaff_SS);
    while (iVar3 != 0) {
      iVar3 = PEEKMESSAGE(0x1778,0x1080001,0x100,local_18,unaff_SS);
    }
  }
  return;
}


