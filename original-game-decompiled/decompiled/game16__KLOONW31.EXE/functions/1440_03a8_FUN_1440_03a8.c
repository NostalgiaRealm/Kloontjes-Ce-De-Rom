
/* ==== FUN_1440_03a8 @ 1440:03a8 ==== 
 * signature: undefined __stdcall16far FUN_1440_03a8(undefined4 * param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, char param_6, undefined4 * param_7, undefined2 param_8)
 * body: 1440:03a8-1440:03fe;1440:0400-1440:042a;1440:042c-1440:043c;1440:043e-1440:0456;1440:0458-1440:0477
 */

void __stdcall16far
FUN_1440_03a8(undefined4 *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             char param_6,undefined4 *param_7,undefined2 param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  uVar3 = (undefined2)((ulong)*param_7 >> 0x10);
  iVar2 = (int)*param_7;
  uVar1 = *(uint *)(iVar2 + 0x38) | *(uint *)(iVar2 + 0x36);
  if (uVar1 == 0) {
    return;
  }
  iVar2 = FUN_1008_7078();
  if (uVar1 == 0 && iVar2 == 0) goto LAB_1440_0469;
  if (param_3 != 0) goto LAB_1440_0463;
  if (param_2 == 9) {
    iVar2 = FUN_15d8_2dd8(CONCAT22(uVar1,iVar2));
LAB_1440_0409:
    puVar4 = (uint *)(long)iVar2;
LAB_1440_040a:
    *(uint **)param_1 = (uint *)puVar4;
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)puVar4 >> 0x10);
  }
  else if (param_2 == 10) {
    if (param_6 == '\0') {
      iVar2 = FUN_1008_7104();
      goto LAB_1440_0409;
    }
    FUN_1008_7096();
  }
  else {
    if (param_2 == 0xf) {
      puVar4 = FUN_15d8_4690(iVar2,uVar1);
      goto LAB_1440_040a;
    }
    if (param_2 == 0x10) {
      *param_1 = 0;
    }
  }
LAB_1440_0463:
  if (param_6 == '\0') {
    return;
  }
LAB_1440_0469:
  *param_1 = 0;
  return;
}


