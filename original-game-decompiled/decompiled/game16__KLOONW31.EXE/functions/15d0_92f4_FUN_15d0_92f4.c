
/* ==== FUN_15d0_92f4 @ 15d0:92f4 ==== 
 * signature: undefined __stdcall16far FUN_15d0_92f4(int param_1, int param_2, int param_3, int param_4, int param_5, long param_6)
 * body: 15d0:92f4-15d0:93b8;15d0:93ba-15d0:93d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_15d0_92f4(int param_1,int param_2,int param_3,int param_4,int param_5,long param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((param_3 == 0) ||
     ((((DAT_1620_34de._2_2_ == param_2 && (DAT_1620_34e2 == param_3)) &&
       (_DAT_1620_34e4 == param_4)) && (DAT_1620_34e6 == param_5)))) {
    if (param_1 == -1) {
      return;
    }
  }
  else {
    if (param_6 != 0) {
      if (DAT_1620_34e8 == param_6) {
        puVar2 = (undefined4 *)0x34de;
        for (iVar3 = 3; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
            iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar1 = puVar2;
          puVar2 = puVar2 + 1;
          *puVar1 = *(undefined4 *)register0x00000010;
        }
        *(undefined2 *)puVar2 = *(undefined2 *)register0x00000010;
      }
      else {
        if (DAT_1620_34e8 != 0) {
          FUN_1080_0d48((long *)(long *)*(undefined4 *)0x34e8,
                        (int)((ulong)*(undefined4 *)0x34e8 >> 0x10));
          DAT_1628_02da = 0;
        }
        puVar2 = (undefined4 *)0x34de;
        for (iVar3 = 3; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
            iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar1 = puVar2;
          puVar2 = puVar2 + 1;
          *puVar1 = *(undefined4 *)register0x00000010;
        }
        *(undefined2 *)puVar2 = *(undefined2 *)register0x00000010;
        FUN_1120_09ea((undefined4 *)0x34e8,(uint *)&UINT_1628_1620);
      }
      FUN_1368_081e((int)*(undefined4 *)*(undefined4 *)0x34e8,
                    (int)((ulong)*(undefined4 *)*(undefined4 *)0x34e8 >> 0x10));
      *(undefined2 *)0x34de = 0xffff;
      return;
    }
    param_1 = 0;
  }
  FUN_15d0_948c(param_1);
  return;
}


