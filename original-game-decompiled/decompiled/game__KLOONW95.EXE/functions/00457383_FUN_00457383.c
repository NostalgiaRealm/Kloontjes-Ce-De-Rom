
/* ==== FUN_00457383 @ 00457383 ==== 
 * signature: uint __stdcall FUN_00457383(int param_1, undefined4 param_2, int param_3, uint param_4, uint param_5, undefined4 * param_6)
 * body: 00457383-00457882
 */

uint FUN_00457383(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 undefined4 *param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  uint in_EAX;
  ushort extraout_var_01;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined2 uVar4;
  short sVar5;
  uint uVar6;
  short local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 uStack_8;
  
  if (param_3 == 0x280) {
    if (param_4 == 0x100) {
      DAT_00528120 = 1;
      DAT_00532f4c = 0;
    }
    if (param_4 == 0x101) {
      if ((DAT_00534178 == 0x86) || (DAT_00534178 == 0x88)) {
        in_EAX = FUN_004073f2(&DAT_00532e48,DAT_00532f4c);
        if (in_EAX == 0) {
          in_EAX = FUN_00457883(0x532e48,DAT_00532f4c);
        }
        DAT_00528120 = 0;
      }
      else {
        DAT_00528120 = 2;
      }
    }
    uVar3 = in_EAX & 0xffff0000;
  }
  else if (DAT_00528120 == 0) {
    if ((param_3 == 0x10f) && ((param_5 & 0x800) != 0)) {
      DAT_00528124 = 1;
    }
    if (((param_5 & 0x1000000) != 0) && (param_3 != 0x102)) {
      if ((param_3 == 0x100) || (param_3 == 0x104)) {
        DAT_00528114 = 1;
      }
      else {
        DAT_00528114 = 0;
      }
      if ((param_4 == 0x12) && ((param_3 == 0x100 || (param_3 == 0x101)))) {
        DAT_00528118 = DAT_00528114;
      }
    }
    uVar2 = GetKeyState(0x90);
    uVar3 = CONCAT22(extraout_var_01,uVar2);
    if (((param_4 == 0x6d) || (param_4 == 0x6b)) &&
       (uVar3 = (uint)extraout_var_01 << 0x10, (uVar2 & 1) != 0)) {
      DAT_00536f84 = DAT_00536f84 | 0x200;
    }
    local_14 = 0;
    if (((param_4 == 0x60) && ((uVar2 & 1) != 0)) ||
       (((((param_4 != 0x11 && ((param_4 != 0x10 && (param_4 != 0x14)))) && (param_4 != 0x12)) &&
         ((((param_4 != 0x90 && (param_4 != 0x91)) && (param_4 != 0x2d)) &&
          ((param_4 != 0x5b && (param_4 != 0x5c)))))) &&
        ((param_4 != 0x5d && ((param_4 != 0x5e && (DAT_00528118 == 0)))))))) {
      if ((param_3 == 0x100) || (param_3 == 0x104)) {
        local_14 = 3;
      }
      else if ((param_3 == 0x101) || (param_3 == 0x105)) {
        local_14 = 4;
      }
    }
    if ((((DAT_0052811c == 1) && (param_3 == 0x100)) && (param_4 != 0x11)) &&
       (((param_4 != 0x10 && (param_4 != 0x12)) && ((param_4 != 0x14 && (param_4 != 0x90)))))) {
      DAT_0052810c = 1;
      uVar3 = 0;
      local_14 = 0;
      DAT_0052811c = 0;
      param_1 = 0;
    }
    if (param_3 == 0x103) {
      DAT_0052811c = 1;
    }
    if ((DAT_00528118 != 0) && (param_3 == 0x100)) {
      DAT_0052810c = 1;
    }
    uVar2 = (ushort)param_4;
    if (param_3 == 0x286) {
      local_14 = 3;
      uVar3 = (uint)((ushort)(param_4 >> 8) & 0xff);
      if ((param_4 & 0xff00) != 0) {
        uVar3 = FUN_00456c57(3,uVar3);
      }
      uVar6 = (uint)(uVar2 & 0xff);
      if ((param_4 & 0xff) != 0) {
        uVar3 = FUN_00456c57(3,uVar6);
      }
    }
    else if ((param_3 == 0x102) && ((DAT_0052810c != 0 || (DAT_00528124 == 1)))) {
      if (((param_4 & 0x80) == 0) || (DAT_00529ae0 == 0)) {
        if (DAT_00529ae0 == 0) {
          param_4 = param_4 & 0x7f;
        }
        DAT_00536f90 = (ushort)(byte)(&DAT_00524438)[param_4];
        DAT_00536f8c = uVar2;
      }
      else {
        DAT_00536f84 = DAT_00536f84 | 0x800;
        DAT_00536f8c = (ushort)(char)(&DAT_00525358)[param_4 & 0x7f];
        uVar1 = FUN_00457235(param_4);
        DAT_00536f90 = (ushort)CONCAT31(extraout_var,uVar1);
      }
      uVar3 = (uint)DAT_00536f8c;
      uVar6 = (uint)DAT_00536f90 << 8 | uVar3;
      if (DAT_00528118 != 0) {
        DAT_00536f84 = DAT_00536f84 & 0xf6ff;
      }
      if (param_1 != 0) {
        sVar5 = 0;
        FUN_00456c57(3,uVar6);
        if (0 < (short)param_5 + -1) {
          do {
            sVar5 = sVar5 + 1;
            FUN_00456c57(5,uVar6);
          } while ((int)sVar5 < (short)param_5 + -1);
        }
        uVar3 = FUN_00456c57(4,uVar6);
      }
      DAT_0052810c = 0;
      local_14 = 3;
    }
    else if (local_14 == 0) {
      uVar6 = CONCAT22(uStack_10,uStack_12);
    }
    else {
      if ((param_4 == 0xd) && ((param_5 & 0x1000000) != 0)) {
        DAT_00536f90 = 0x4c;
        DAT_00536f8c = 3;
      }
      else {
        uVar3 = FUN_004572cf(param_4,param_5);
        DAT_00536f8c = (ushort)uVar3;
        uVar1 = FUN_00457235(param_4);
        DAT_00536f90 = (ushort)CONCAT31(extraout_var_00,uVar1);
        if ((DAT_00536f8c & DAT_00529ae0 & 0x80) != 0) {
          DAT_00536f84 = DAT_00536f84 | 0x800;
          DAT_00536f8c = (ushort)(char)(&DAT_00525358)[DAT_00536f8c & 0x7f];
        }
      }
      if (DAT_00536f90 == 0x7f) {
        DAT_00536f90 = (ushort)(byte)(&DAT_00524438)[DAT_00536f8c & 0x7f];
      }
      uVar3 = (uint)DAT_00536f8c;
      uVar6 = (uint)DAT_00536f90 << 8 | uVar3;
      if (param_1 != 0) {
        uVar3 = FUN_00456c57(local_14,uVar6);
        DAT_0052810c = 0;
        DAT_00528124 = 0;
      }
    }
    uVar2 = DAT_00536f84;
    uVar4 = (undefined2)(uVar3 >> 0x10);
    if (param_6 != (undefined4 *)0x0) {
      uStack_12 = (undefined2)uVar6;
      uStack_10 = (undefined2)(uVar6 >> 0x10);
      local_a = (undefined2)DAT_00536f88;
      uStack_8 = (undefined2)((uint)DAT_00536f88 >> 0x10);
      uVar4 = (undefined2)((uint)DAT_00537368 >> 0x10);
      local_e = (undefined2)*DAT_00537368;
      uStack_c = (undefined2)((uint)*DAT_00537368 >> 0x10);
      *param_6 = CONCAT22(uStack_12,local_14);
      param_6[1] = CONCAT22(local_e,uStack_10);
      param_6[2] = CONCAT22(local_a,uStack_c);
      param_6[3] = CONCAT22(uVar2,uStack_8);
    }
    uVar3 = CONCAT22(uVar4,local_14);
  }
  else {
    if (param_3 == 0x102) {
      if ((short)DAT_00532f4c < 0x100) {
        in_EAX = (uint)(short)DAT_00532f4c;
        DAT_00532f4c = DAT_00532f4c + 1;
        (&DAT_00532e48)[in_EAX] = (BYTE)param_4;
      }
      if (1 < DAT_00528120) {
        if ((DAT_00528120 == 2) && (in_EAX = IsDBCSLeadByte((BYTE)param_4), in_EAX != 0)) {
          DAT_00528120 = 3;
        }
        else {
          in_EAX = FUN_004073f2(&DAT_00532e48,DAT_00532f4c);
          if (in_EAX == 0) {
            in_EAX = FUN_00457883(0x532e48,DAT_00532f4c);
          }
          DAT_00528120 = 0;
        }
      }
    }
    uVar3 = in_EAX & 0xffff0000;
  }
  return uVar3;
}


