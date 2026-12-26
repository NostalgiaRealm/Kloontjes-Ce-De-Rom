
/* ==== FUN_15f8_8922 @ 15f8:8922 ==== 
 * signature: undefined __stdcall16far FUN_15f8_8922(char param_1, long * param_2, char param_3, int param_4)
 * body: 15f8:8922-15f8:893c;15f8:893e-15f8:898c;15f8:898e-15f8:8994;15f8:8996-15f8:89c8
 */

void __stdcall16far FUN_15f8_8922(char param_1,long *param_2,char param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  long *plVar3;
  undefined2 uVar4;
  long lVar5;
  
  if (param_4 == 1) {
    FUN_15f8_88a6(param_2,param_3);
    return;
  }
  plVar3 = (long *)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_4 == 2) {
    iVar2 = 1;
    if (param_1 == '\0') {
      iVar2 = FUN_1618_47c6(&DAT_1620_bcbe);
      if (*(int *)0xbd42 != 0) {
        return;
      }
      FUN_11c8_0062();
    }
    lVar5 = FUN_1520_0062(iVar2);
  }
  else if (param_4 == 3) {
    uVar1 = FUN_1568_03f6();
    lVar5 = CONCAT22(in_DX,uVar1);
  }
  else if (param_4 == 4) {
    iVar2 = FUN_10a0_09c0();
    lVar5 = (long)iVar2;
  }
  else {
    if (param_4 != 5) {
      return;
    }
    if (*(long *)0xbdb2 == 0) {
      plVar3[1] = 0;
      return;
    }
    lVar5 = FUN_15f0_23a8((undefined4 *)*(undefined4 *)0xbdb2);
  }
  *(int *)(plVar3 + 1) = (int)lVar5;
  *(undefined2 *)((int)plVar3 + 6) = (int)((ulong)lVar5 >> 0x10);
  return;
}


