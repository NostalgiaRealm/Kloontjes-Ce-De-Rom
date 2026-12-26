
/* ==== FUN_1368_0a3a @ 1368:0a3a ==== 
 * signature: int __stdcall16far FUN_1368_0a3a(int * param_1, int param_2, int param_3, int param_4)
 * body: 1368:0a3a-1368:0b16;1368:0b18-1368:0b8f
 */

int __stdcall16far FUN_1368_0a3a(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int iStack_4;
  
  if (param_4 == 0) {
    uVar2 = *(undefined2 *)0x1ea8;
    *(undefined4 *)0xf8a8 = *(undefined4 *)0x27ec;
    *(undefined4 *)0xf8ac = *(undefined4 *)0x27f0;
    if (*(int *)&DAT_1628_0f84 != 0) {
      FUN_10f8_0820(*(int *)&DAT_1628_0f84,(byte *)(byte *)*(undefined4 *)0xf798,
                    (int)((ulong)*(undefined4 *)0xf798 >> 0x10));
      *(undefined2 *)&DAT_1628_0f84 = 0;
    }
    *(undefined2 *)&DAT_1628_00ae = *(undefined2 *)0xfb4;
    *(undefined2 *)&DAT_1628_0f84 = *(undefined2 *)0xfb6;
    *(undefined2 *)0xfb4 = 0;
    *(undefined2 *)0xfb6 = 0;
    FUN_1608_6fbe((int)*(undefined4 *)0xfb8,(uint *)((ulong)*(undefined4 *)0xfb8 >> 0x10));
    if (param_2 != 0) {
      SELECTOBJECT((uint *)&UINT_1628_1608,*(undefined2 *)0xfbc);
      SETTEXTALIGN(0x1778,*(undefined2 *)0xfbe);
    }
    *(int *)0xfa2 = *(int *)0xfa2 + -1;
  }
  else {
    *(int *)0xfa2 = *(int *)0xfa2 + 1;
    uVar2 = SETTEXTALIGN(unaff_CS,0x18);
    *(undefined2 *)0xfbe = uVar2;
    uVar2 = SELECTOBJECT(0x1778,*(undefined2 *)&DAT_1628_0074);
    *(undefined2 *)0xfbc = uVar2;
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (param_3 == 0) {
      FUN_1320_1d88(&local_6,unaff_SS);
      iVar1 = local_6 + ((int *)param_1)[1] + 1;
      _local_6 = CONCAT22(iStack_4 + *param_1 + 1,iVar1);
      param_3 = WINDOWFROMPOINT(0x1320,iVar1);
    }
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,(undefined4 *)0xfb8));
    *(undefined2 *)0xfb6 = *(undefined2 *)&DAT_1628_0f84;
    *(int *)&DAT_1628_0f84 = param_2;
    *(undefined2 *)0xfb4 = *(undefined2 *)&DAT_1628_00ae;
    *(int *)&DAT_1628_00ae = param_3;
    FUN_1608_6fbe(-0x768,(uint *)&UINT_1628_1620);
    *(undefined4 *)0x27ec = DAT_1620_f8a8;
    *(undefined4 *)0x27f0 = DAT_1620_f8ac;
    DAT_1620_f8a8 = *(undefined4 *)param_1;
    DAT_1620_f8ac = *(undefined4 *)((int *)param_1 + 2);
    FUN_1170_0174((int)*(undefined4 *)&DAT_1628_0f7e,
                  (int)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10));
    FUN_10b8_06ce();
    SETTEXTALIGN((undefined2 *)&DAT_1628_10b8,0x18);
    FUN_10a0_0192();
  }
  return param_3;
}


