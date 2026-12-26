
/* ==== FUN_1308_0bd4 @ 1308:0bd4 ==== 
 * signature: undefined __stdcall16far FUN_1308_0bd4(int param_1)
 * body: 1308:0bd4-1308:0c76;1308:0c78-1308:0d15
 */

void __stdcall16far FUN_1308_0bd4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  int *piVar5;
  long *plVar6;
  undefined2 uVar7;
  
  if (param_1 == 0) {
    if ((*(int *)((int)DAT_1628_2b18 + 0x34) != *(int *)0xfaa8) ||
       (*(int *)((int)DAT_1628_2b18 + 0x36) != *(int *)0xfaaa)) {
      FUN_1308_0630(4);
      FUN_1308_0782((undefined2 *)
                    CONCAT22((int)((ulong)DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)DAT_1628_2b18 + 0x34)),4);
      FUN_1308_06c6();
      *(undefined4 *)0xfaa8 = *(undefined4 *)((int)DAT_1628_2b18 + 0x34);
    }
  }
  else if (param_1 != 1) {
    if (param_1 == 2) {
      piVar1 = (int *)((int)DAT_1628_2b18 + 0x20);
      plVar6 = (long *)*(long **)piVar1;
      uVar7 = (undefined2)((ulong)*(long **)piVar1 >> 0x10);
      piVar5 = (int *)0x1620fa80;
      plVar4 = (long *)*(undefined4 *)0xfa98;
      uVar3 = 0x20012;
    }
    else {
      if (param_1 != 4) {
        return;
      }
      piVar1 = (int *)((int)DAT_1628_2b18 + 0x28);
      plVar6 = (long *)(long *)*(undefined4 *)((int)DAT_1628_2b18 + 0x3e);
      uVar7 = (undefined2)((ulong)*(undefined4 *)((int)DAT_1628_2b18 + 0x3e) >> 0x10);
      piVar5 = (int *)0x1620fa90;
      plVar4 = (long *)*(undefined4 *)0xfaa0;
      uVar3 = 0xa0014;
    }
    goto code_r0x13080d0e;
  }
  iVar2 = (int)DAT_1628_2b18;
  if (*(int *)(iVar2 + 0x38) != *(int *)0xfaac) {
    FUN_1308_0630(2);
    FUN_1308_0782((undefined2 *)
                  CONCAT22((int)((ulong)DAT_1628_2b18 >> 0x10),
                           (undefined2 *)((int)DAT_1628_2b18 + 0x38)),2);
    FUN_1308_06c6();
    iVar2 = (int)DAT_1628_2b18;
    *(undefined2 *)0xfaac = *(undefined2 *)(iVar2 + 0x38);
  }
  piVar1 = (int *)(iVar2 + 0x3a);
  plVar6 = (long *)*(long **)piVar1;
  uVar7 = (undefined2)((ulong)*(long **)piVar1 >> 0x10);
  piVar5 = (int *)0x1620fa88;
  plVar4 = (long *)*(undefined4 *)0xfa9c;
  uVar3 = 0x90013;
code_r0x13080d0e:
  FUN_1308_0d16((int)uVar3,(int)((ulong)uVar3 >> 0x10),plVar4,piVar5,(long *)CONCAT22(uVar7,plVar6),
                (int *)CONCAT22(DAT_1628_2b18._2_2_,piVar1));
  return;
}


