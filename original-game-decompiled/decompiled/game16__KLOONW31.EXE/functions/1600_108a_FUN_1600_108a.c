
/* ==== FUN_1600_108a @ 1600:108a ==== 
 * signature: undefined __stdcall16far FUN_1600_108a(ulong param_1)
 * body: 1600:108a-1600:109e;1600:10a0-1600:10e2;1600:10e4-1600:115d
 */

void __stdcall16far FUN_1600_108a(ulong param_1)

{
  undefined2 uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (DAT_1628_26b4 != (undefined4 *)0x0) {
    if (DAT_1628_26b8 == -1) {
      DAT_1628_26b8 = 0;
    }
    while( true ) {
      uVar5 = FUN_12d8_020a(DAT_1628_26b4);
      iVar4 = (int)((ulong)uVar5 >> 0x10);
      if ((iVar4 < DAT_1628_26b8._2_2_) ||
         ((iVar4 <= DAT_1628_26b8._2_2_ && ((uint)uVar5 <= (uint)DAT_1628_26b8)))) break;
      uVar3 = FUN_1200_06da((uint)DAT_1628_26b8,DAT_1628_26b8._2_2_,DAT_1628_26b4);
      if (iVar4 == 0 && CONCAT11(extraout_AH,uVar3) == 0) {
        if ((param_1 & 0x8000) == 0) {
          param_1 = param_1 | 2;
        }
        uVar2 = param_1;
        piVar6 = FUN_1200_06fe(0,DAT_1628_26b8,(undefined4 *)DAT_1628_26b4,
                               (int)((ulong)DAT_1628_26b4 >> 0x10));
        uVar1 = DAT_1628_1de0;
        DAT_1628_26b8 = DAT_1628_26b8 + 1;
        param_1 = param_1 | 0x40000;
        *(bool *)0x7835 = (uVar2 & 0x10000) != 0;
        *(char *)0x779e = '\x01' - ((uVar2 & 0x4000) == 0);
        if (piVar6 != (int *)0x0) {
          FUN_1100_0012(param_1,piVar6,0,&DAT_1620_8196);
        }
        return;
      }
      DAT_1628_26b8 = DAT_1628_26b8 + 1;
    }
  }
  return;
}


