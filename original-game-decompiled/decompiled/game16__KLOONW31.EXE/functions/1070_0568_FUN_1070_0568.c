
/* ==== FUN_1070_0568 @ 1070:0568 ==== 
 * signature: undefined __stdcall16far FUN_1070_0568(int param_1, byte param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1070:0568-1070:07b0
 */

void __stdcall16far
FUN_1070_0568(int param_1,byte param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_c;
  
  DAT_1628_11cc = 0;
  iVar4 = DAT_1628_0f7e._2_2_;
  uVar2 = FUN_1008_0ebc((byte *)CONCAT22(DAT_1628_0f7e._2_2_,(byte *)((int)DAT_1628_0f7e + 0xd6)),
                        &DAT_1628_0c42,6);
  if (uVar2 == 0) {
    iVar4 = DAT_1628_0f7e._2_2_;
    uVar2 = FUN_1008_0ebc((byte *)CONCAT22(DAT_1628_0f7e._2_2_,(byte *)((int)DAT_1628_0f7e + 0xdc)),
                          &DAT_1628_0c48,6);
    if (uVar2 == 0) {
      local_c = -0x10e4;
      goto LAB_1070_05db;
    }
  }
  local_c = -0x10d4;
LAB_1070_05db:
  uVar5 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar3 = *(int *)((int)DAT_1628_2b18 + 0x38);
  DAT_1628_287c = param_2;
  if ((DAT_1628_11c8 != 0) &&
     ((((param_1 != 0 || (0x10 < iVar3)) || (*(char *)(local_c + iVar3) != '\0')) ||
      ((uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x1c),
       *(int *)((int)uVar1 + 10) == DAT_1628_0f9a || (iVar3 = FUN_1080_0824(param_2), iVar3 != 0))))
     )) {
    DAT_1628_287e = param_3;
    DAT_1628_2880 = param_4;
    DAT_1628_2882 = param_5;
    DAT_1628_2884 = param_6;
    if ((DAT_1628_11e8 != (uint *)0x0) ||
       (((DAT_1628_11ea != 0 ||
         (DAT_1628_11e8 = FUN_1060_0590(), DAT_1628_11ea = iVar4, DAT_1628_11e8 != (uint *)0x0)) ||
        (iVar4 != 0)))) {
      FUN_1098_0937();
      iVar4 = DAT_1628_0f82;
      uVar5 = SELECTOBJECT(0x1098,DAT_1628_2c16);
      DELETEOBJECT(0x1778,uVar5,iVar4);
      *(undefined2 *)((int)DAT_1628_0f7e + 0x44) = 0;
      FUN_1098_08c6();
      iVar4 = FUN_1178_0090((undefined2 *)0x162811e2,&DAT_1628_11e0,&DAT_1628_11d8,0xff,
                            DAT_1628_287e,DAT_1628_2880,DAT_1628_2882,DAT_1628_2884);
      if (iVar4 != 0) {
        DAT_1628_11dc = DAT_1628_0f82;
        DAT_1628_0f82 = iVar4;
        uVar5 = GETSTOCKOBJECT(0x1178,4,iVar4);
        DAT_1628_11d6 = SELECTOBJECT(0x1778,uVar5);
        uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        iVar4 = (int)DAT_1628_0f7e;
        *(undefined2 *)(iVar4 + 0xf2) = 0;
        *(undefined2 *)(iVar4 + 0xf4) = 0;
        uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        iVar4 = (int)DAT_1628_0f7e;
        *(undefined2 *)(iVar4 + 0xfa) = 0xffff;
        *(undefined2 *)(iVar4 + 0xfc) = 0xff;
        uVar6 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        iVar4 = (int)DAT_1628_0f7e;
        uVar5 = *(undefined2 *)(iVar4 + 0xf4);
        *(undefined2 *)(iVar4 + 0xf6) = *(undefined2 *)(iVar4 + 0xf2);
        *(undefined2 *)(iVar4 + 0xf8) = uVar5;
        SETTEXTCOLOR();
        uVar7 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        iVar4 = (int)DAT_1628_0f7e;
        uVar5 = *(undefined2 *)(iVar4 + 0xfa);
        uVar6 = *(undefined2 *)(iVar4 + 0xfc);
        *(undefined2 *)(iVar4 + 0xfe) = uVar5;
        *(undefined2 *)(iVar4 + 0x100) = uVar6;
        SETBKCOLOR(0x1778,uVar5,uVar6);
        *(undefined2 *)((int)DAT_1628_0f7e + 0x40) = 1;
        *(undefined2 *)((int)DAT_1628_0f7e + 0x106) = 0xffff;
        DAT_1628_11ce = 1;
        DAT_1628_11cc = 1;
      }
    }
  }
  return;
}


