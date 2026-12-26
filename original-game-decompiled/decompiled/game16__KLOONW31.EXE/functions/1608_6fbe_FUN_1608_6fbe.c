
/* ==== FUN_1608_6fbe @ 1608:6fbe ==== 
 * signature: undefined __stdcall16far FUN_1608_6fbe(int param_1, uint * param_2)
 * body: 1608:6fbe-1608:7008;1608:700a-1608:7080;1608:7082-1608:70c5
 */

void __stdcall16far FUN_1608_6fbe(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = unaff_CS;
  if (param_2 != (uint *)0x0 || param_1 != 0) {
    uVar3 = 0x1778;
    iVar2 = ISBADREADPTR(unaff_CS,0x6c,param_1);
    if (iVar2 != 0) {
      param_1 = 0;
      param_2 = (uint *)0x0;
    }
  }
  if (param_2 == (uint *)0x0 && param_1 == 0) {
    *(undefined4 *)&DAT_1628_0f7e = *(undefined4 *)0xf798;
    param_1 = -0x768;
    param_2 = (uint *)&UINT_1628_1620;
  }
  else {
    *(undefined4 *)&DAT_1628_0f7e = *(undefined4 *)(*(int *)(param_1 + 0x5a) * 4 + -0x868);
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xee) = 1;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x40) = 1;
  *(int *)&DAT_1628_2b18 = param_1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b18 + 2) = param_2;
  piVar1 = (int *)*(undefined4 *)0x2b2c;
  *piVar1 = param_1;
  ((int *)piVar1)[1] = (int)param_2;
  if ((param_1 == -0x768) && (param_2 == (uint *)&UINT_1628_1620)) {
    if (*(int *)&DAT_1628_0f84 == 0) {
      uVar3 = GETDC(uVar3,*(undefined2 *)&DAT_1628_00ae);
      *(undefined2 *)&DAT_1628_0f84 = uVar3;
      FUN_1170_0174((int)*(undefined4 *)&DAT_1628_0f7e,
                    (int)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10));
    }
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 8) = *(undefined2 *)&DAT_1628_0f84;
  }
  else if ((*(int *)&DAT_1628_0f84 != 0) && (*(int *)0xfa2 == 0)) {
    FUN_10f8_0820(*(int *)&DAT_1628_0f84,(byte *)(byte *)*(undefined4 *)0xf798,
                  (int)((ulong)*(undefined4 *)0xf798 >> 0x10));
    RELEASEDC((undefined4 *)&DAT_1628_10f8,*(undefined2 *)&DAT_1628_0f84);
    *(undefined2 *)&DAT_1628_0f84 = 0;
  }
  FUN_1010_0408();
  FUN_1010_04f2();
  return;
}


