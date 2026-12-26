
/* ==== FUN_15c0_965a @ 15c0:965a ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_965a(uint param_1, undefined2 param_2, undefined2 param_3)
 * body: 15c0:965a-15c0:97fa
 */

undefined2 __stdcall16far FUN_15c0_965a(uint param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint local_1c [2];
  uint *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  uint *local_4;
  
  FUN_1298_16ce();
  iVar2 = 0x100;
  do {
    if ((iVar2 < 9) || (iVar4 = iVar2, iVar1 = SETMESSAGEQUEUE(), iVar1 != 0)) goto LAB_15c0_969c;
    iVar2 = iVar2 + -0x10;
  } while (8 < iVar2);
  iVar2 = SETMESSAGEQUEUE(0x1778,8,iVar4);
  if (iVar2 != 0) {
LAB_15c0_969c:
    iVar2 = FUN_15d0_fa46();
    if (iVar2 != 0) {
      local_1c[1] = 0x104;
      local_18 = (uint *)&DAT_1628_1168;
      local_16 = 0;
      local_14 = 0;
      local_12 = param_3;
      local_1c[0] = 0;
      uVar5 = 0;
      local_e = LOADCURSOR();
      local_c = 6;
      local_10 = LOADICON(0x1778,0x114,(uint *)&UINT_1628_1628);
      local_a = 0;
      local_6 = 0x1b21;
      local_4 = (uint *)&UINT_1628_1620;
      uVar3 = CONCAT22(param_3,unaff_SS);
      REGISTERCLASS(0x1778,local_1c);
      local_1c[0] = param_1 | 0x20;
      local_1c[1] = 0x174;
      local_18 = (uint *)0x1228;
      local_14 = 0x28;
      local_10 = 0;
      local_a = 0;
      local_c = GETSTOCKOBJECT(0x1778,5,uVar3,uVar5);
      local_6 = 0x1b31;
      local_4 = (uint *)&UINT_1628_1620;
      REGISTERCLASS(0x1778,local_1c);
      local_1c[1] = 0xa438;
      local_18 = (uint *)&UINT_1628_15c0;
      local_c = 0x10;
      local_6 = 0x1b40;
      local_4 = (uint *)&UINT_1628_1620;
      REGISTERCLASS(0x1778,local_1c);
      if ((DAT_1628_0142 & 1) != 0) {
        local_1c[1] = 0;
        local_18 = (uint *)&DAT_1628_14d8;
        local_10 = LOADICON(0x1778,0x1af5,0);
        local_c = 6;
        local_6 = 0x1b51;
        local_4 = (uint *)&UINT_1628_1620;
        iVar2 = REGISTERCLASS(0x1778,local_1c);
        if (iVar2 == 0) {
          return 0;
        }
      }
      FUN_1070_0000(0,5,1);
      FUN_1070_0000(5,0xc,1);
      FUN_1070_0000(1,0x13,1);
      FUN_1070_0000(1,0x14,1);
      FUN_1070_0000(0,0x18,1);
      FUN_1070_0000(1,0x1e,1);
      return 1;
    }
  }
  return 0;
}


