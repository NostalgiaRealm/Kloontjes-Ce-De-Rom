
/* ==== FUN_1168_0b3e @ 1168:0b3e ==== 
 * signature: undefined __stdcall16far FUN_1168_0b3e(int param_1)
 * body: 1168:0b3e-1168:0bd6
 */

void __stdcall16far FUN_1168_0b3e(int param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  
  if (((0 < param_1) && (param_1 < 9)) &&
     (puVar1 = (undefined4 *)*(long *)((int)DAT_1628_2592 + 0x38), puVar1 != (undefined4 *)0x0)) {
    uVar3 = *puVar1;
    plVar2 = (long *)*(undefined4 *)(param_1 * 0x10 + (int)uVar3 + -0x10);
    if (plVar2 != (long *)0x0) {
      uVar3 = *(undefined4 *)*(undefined4 *)((int)*plVar2 + 2);
      if (*(int *)((int)uVar3 + 0x20) < 9) {
        puVar6 = FUN_1078_039c(0);
        uVar3 = *(undefined4 *)*(undefined4 *)((int)*plVar2 + 2);
        uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar4 = (int)uVar3;
        *(undefined2 *)(iVar4 + 0x2a) = (uint *)puVar6;
        *(undefined2 *)(iVar4 + 0x2c) = (int)((ulong)puVar6 >> 0x10);
      }
      FUN_10e0_0000(plVar2);
    }
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
    *(undefined4 *)(param_1 * 0x10 + (int)uVar3 + -0x10) = 0;
  }
  return;
}


